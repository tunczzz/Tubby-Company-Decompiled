using System.IO;
using System.Linq;
using System.Text;
using UnityEditor;
using UnityEngine;

namespace TubbyPCTest
{
    /// <summary>Re-imports every scene lightmap from its source file and reports whether it loads.</summary>
    public static class LightmapImportCheck
    {
        [MenuItem("PC Test/Re-import lightmaps")]
        public static void Run()
        {
            var report = new StringBuilder();
            var paths = Directory.GetFiles("Assets/TUBBY_PROJECT/Scenes", "*_LM*", SearchOption.AllDirectories)
                .Where(p => p.EndsWith(".hdr") || p.EndsWith(".png")).Select(p => p.Replace('\\', '/')).OrderBy(p => p);
            foreach (string path in paths)
            {
                AssetDatabase.ImportAsset(path, ImportAssetOptions.ForceUpdate | ImportAssetOptions.ForceSynchronousImport);
                var tex = AssetDatabase.LoadAssetAtPath<Texture2D>(path);
                var importer = AssetImporter.GetAtPath(path) as TextureImporter;
                report.AppendLine(tex == null
                    ? path + ": FAILED"
                    : $"{path}: {tex.width}x{tex.height} {tex.format} mips {tex.mipmapCount} type {importer.textureType} srgb {importer.sRGBTexture}");
            }
            File.WriteAllText("_recon/checks/lightmap_import.txt", report.ToString());
        }
    }
}
