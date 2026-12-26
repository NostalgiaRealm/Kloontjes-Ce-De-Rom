
/* ==== FUN_004df9c9 @ 004df9c9 ==== 
 * signature: uint __stdcall FUN_004df9c9(LPCSTR param_1, int param_2)
 * body: 004df9c9-004dfa00
 */

uint FUN_004df9c9(LPCSTR param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  if (param_2 == 0) {
    iVar1 = FUN_0050f8c0(param_1);
  }
  else {
    iVar1 = FUN_00511850(param_1);
  }
  uVar2 = -(uint)(iVar1 == 0) & 0xffff0000;
  if ((short)-(uint)(iVar1 == 0) != -1) {
    uVar2 = FUN_004df97c(DAT_0052bb40);
  }
  return uVar2;
}


