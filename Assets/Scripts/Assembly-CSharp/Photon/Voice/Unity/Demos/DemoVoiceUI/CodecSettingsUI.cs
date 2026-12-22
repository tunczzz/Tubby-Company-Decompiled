using System.Collections.Generic;
using UnityEngine;
using UnityEngine.UI;

namespace Photon.Voice.Unity.Demos.DemoVoiceUI
{
	public class CodecSettingsUI : MonoBehaviour
	{
		[SerializeField]
		private Dropdown frameDurationDropdown;

		[SerializeField]
		private Dropdown samplingRateDropdown;

		[SerializeField]
		private InputField bitrateInputField;

		[SerializeField]
		private Recorder recorder;

		private static readonly List<string> frameDurationOptions = new List<string> { "2.5ms", "5ms", "10ms", "20ms", "40ms", "60ms" };

		private static readonly List<string> samplingRateOptions = new List<string> { "8kHz", "12kHz", "16kHz", "24kHz", "48kHz" };

		private void Awake()
		{
			frameDurationDropdown.ClearOptions();
			frameDurationDropdown.AddOptions(frameDurationOptions);
			InitFrameDuration();
			frameDurationDropdown.SetSingleOnValueChangedCallback(OnFrameDurationChanged);
			samplingRateDropdown.ClearOptions();
			samplingRateDropdown.AddOptions(samplingRateOptions);
			InitSamplingRate();
			samplingRateDropdown.SetSingleOnValueChangedCallback(OnSamplingRateChanged);
			bitrateInputField.SetSingleOnValueChangedCallback(OnBitrateChanged);
			InitBitrate();
		}

		private void Update()
		{
			InitFrameDuration();
			InitSamplingRate();
			InitBitrate();
		}

		private void OnBitrateChanged(string newBitrateString)
		{
			if (int.TryParse(newBitrateString, out var result))
			{
				recorder.Bitrate = result;
			}
		}

		private void OnFrameDurationChanged(int index)
		{
			OpusCodec.FrameDuration frameDuration = recorder.FrameDuration;
			switch (index)
			{
			case 0:
				frameDuration = (OpusCodec.FrameDuration)2500;
				break;
			case 1:
				frameDuration = (OpusCodec.FrameDuration)5000;
				break;
			case 2:
				frameDuration = (OpusCodec.FrameDuration)10000;
				break;
			case 3:
				frameDuration = (OpusCodec.FrameDuration)20000;
				break;
			case 4:
				frameDuration = (OpusCodec.FrameDuration)40000;
				break;
			case 5:
				frameDuration = (OpusCodec.FrameDuration)60000;
				break;
			}
			recorder.FrameDuration = frameDuration;
		}

		private void OnSamplingRateChanged(int index)
		{
			POpusCodec.Enums.SamplingRate samplingRate = recorder.SamplingRate;
			switch (index)
			{
			case 0:
				samplingRate = (POpusCodec.Enums.SamplingRate)8000;
				break;
			case 1:
				samplingRate = (POpusCodec.Enums.SamplingRate)12000;
				break;
			case 2:
				samplingRate = (POpusCodec.Enums.SamplingRate)16000;
				break;
			case 3:
				samplingRate = (POpusCodec.Enums.SamplingRate)24000;
				break;
			case 4:
				samplingRate = (POpusCodec.Enums.SamplingRate)48000;
				break;
			}
			recorder.SamplingRate = samplingRate;
		}

		private void InitFrameDuration()
		{
			int value = 0;
			switch ((int)recorder.FrameDuration)
			{
			case 5000:
				value = 1;
				break;
			case 10000:
				value = 2;
				break;
			case 20000:
				value = 3;
				break;
			case 40000:
				value = 4;
				break;
			case 60000:
				value = 5;
				break;
			}
			frameDurationDropdown.value = value;
		}

		private void InitSamplingRate()
		{
			int value = 0;
			switch ((int)recorder.SamplingRate)
			{
			case 12000:
				value = 1;
				break;
			case 16000:
				value = 2;
				break;
			case 24000:
				value = 3;
				break;
			case 48000:
				value = 4;
				break;
			}
			samplingRateDropdown.value = value;
		}

		private void InitBitrate()
		{
			bitrateInputField.text = recorder.Bitrate.ToString();
		}
	}
}
