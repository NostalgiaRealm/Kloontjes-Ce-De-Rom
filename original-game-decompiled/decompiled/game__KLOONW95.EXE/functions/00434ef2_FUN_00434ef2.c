
/* ==== FUN_00434ef2 @ 00434ef2 ==== 
 * signature: undefined __stdcall FUN_00434ef2(undefined4 param_1, int param_2)
 * body: 00434ef2-00434f1b
 */

void FUN_00434ef2(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_0041708d(param_1);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x18) = param_2, param_2 == 0)) {
    *(undefined4 *)(iVar1 + 0x1c) = 0;
    *(ushort *)(iVar1 + 0xc) = *(ushort *)(iVar1 + 0xc) & 0xf6eb;
  }
  return;
}


