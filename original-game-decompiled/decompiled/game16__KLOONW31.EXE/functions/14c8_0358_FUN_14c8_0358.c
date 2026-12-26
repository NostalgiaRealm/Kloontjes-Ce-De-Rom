
/* ==== FUN_14c8_0358 @ 14c8:0358 ==== 
 * signature: undefined __stdcall16far FUN_14c8_0358(int param_1, int param_2)
 * body: 14c8:0358-14c8:03cf
 */

void __stdcall16far FUN_14c8_0358(int param_1,int param_2)

{
  int iVar1;
  undefined2 in_DX;
  undefined4 local_6;
  
  local_6 = (undefined4 *)CONCAT22(DAT_1628_1fc0,(undefined4 *)0x4660);
  if (*(long *)((int)*(undefined4 *)0x4660 + 0x5f00) != 0) {
    if (*(char *)0x4649 != '\0') {
      iVar1 = FUN_1010_0052(*(undefined4 *)((int)*local_6 + 0x5f0e));
      FUN_1018_011e((uint *)CONCAT22(in_DX,(uint *)(iVar1 + 0x1e)));
    }
    FUN_15d0_ac4a((ulong *)*(undefined4 *)((int)*local_6 + 0x5f00),(long)param_1,(long)param_2);
    if (*(char *)0x4649 != '\0') {
      FUN_15d0_951a();
    }
  }
  return;
}


