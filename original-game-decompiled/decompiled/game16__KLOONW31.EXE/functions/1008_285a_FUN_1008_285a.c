
/* ==== FUN_1008_285a @ 1008:285a ==== 
 * signature: bool __cdecl16far FUN_1008_285a(double * param_1)
 * body: 1008:285a-1008:2886;1008:2888-1008:2890
 */

bool __cdecl16far FUN_1008_285a(double *param_1)

{
  bool bVar1;
  code *pcVar2;
  int unaff_BP;
  
  bVar1 = DAT_1628_2060 <= *param_1;
  pcVar2 = (code *)swi(0x3d);
  (*pcVar2)((uint *)&UINT_1628_1628,unaff_BP + 1);
  return bVar1;
}


