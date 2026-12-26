
/* ==== FUN_0050bac0 @ 0050bac0 ==== 
 * signature: ushort * __cdecl FUN_0050bac0(uint param_1, uint param_2, LPCVOID param_3)
 * body: 0050bac0-0050bb31
 */

ushort * __cdecl FUN_0050bac0(uint param_1,uint param_2,LPCVOID param_3)

{
  ushort *puVar1;
  int iVar2;
  
  if (param_1 == 0) {
    param_1 = 1;
  }
  do {
    if (param_3 == (LPCVOID)0x0) {
      param_3 = DAT_0052b8d4;
      if (DAT_0052b8d4 == (LPCVOID)0x0) {
        param_3 = (LPCVOID)FUN_0050e810();
      }
      if (param_3 != (LPCVOID)0x0) goto LAB_0050baee;
    }
    else {
LAB_0050baee:
      puVar1 = FUN_0050c950(param_3,param_1,param_2);
      if (puVar1 != (ushort *)0x0) {
        return puVar1;
      }
    }
    if (DAT_0052b6dc == (code *)0x0) {
      if (DAT_0052b6e0 == (code *)0x0) {
        return (ushort *)0x0;
      }
      (*DAT_0052b6e0)();
    }
    else {
      iVar2 = (*DAT_0052b6dc)(param_1);
      if (iVar2 == 0) {
        return (ushort *)0x0;
      }
    }
  } while( true );
}


