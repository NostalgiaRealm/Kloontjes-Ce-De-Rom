
/* ==== FUN_1110_0bf8 @ 1110:0bf8 ==== 
 * signature: undefined __stdcall16far FUN_1110_0bf8(ulong * param_1, undefined4 param_2)
 * body: 1110:0bf8-1110:0c3a
 */

void __stdcall16far FUN_1110_0bf8(ulong *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int in_DX;
  
  iVar1 = FUN_1010_0052(param_2);
  if (in_DX != 0 || iVar1 != 0) {
    iVar2 = FUN_1050_0082(1,iVar1,in_DX);
    if (iVar2 != 0) {
      if ((ulong *)*(long *)(iVar1 + 0x10) != param_1) {
        FUN_1060_081e(param_1);
      }
    }
  }
  return;
}


