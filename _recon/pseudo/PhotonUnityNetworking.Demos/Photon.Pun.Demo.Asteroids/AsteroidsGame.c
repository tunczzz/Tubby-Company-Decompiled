// ===== Photon.Pun.Demo.Asteroids.AsteroidsGame :: public static Color GetColor(int colorChoice)
// RVA 0x56A90DC-0x56A91B8
double __fastcall Photon_Pun_Demo_Asteroids_AsteroidsGame__GetColor(int a1)
{
  double result; // d0

  if ( a1 > 3 )
  {
    if ( a1 > 5 )
    {
      if ( a1 == 6 )
      {
        LODWORD(result) = 1.0;
        return result;
      }
      if ( a1 == 7 )
      {
        LODWORD(result) = 1.0;
        return result;
      }
      return 0.0;
    }
    if ( a1 == 4 )
      return 0.0;
    else
      LODWORD(result) = 0.5;
  }
  else
  {
    if ( a1 <= 1 )
    {
      if ( a1 == 0 )
      {
        LODWORD(result) = 1.0;
        return result;
      }
      if ( a1 == 1 )
        return 0.0;
      return 0.0;
    }
    if ( a1 == 2 )
      return 0.0;
    else
      LODWORD(result) = 1.0;
  }
  return result;
}


// ===== Photon.Pun.Demo.Asteroids.AsteroidsGame :: public void .ctor()
// RVA 0x56A91B8-0x56A91C0
void Photon_Pun_Demo_Asteroids_AsteroidsGame___ctor()
{
  JUMPOUT(0x5238978);
}


