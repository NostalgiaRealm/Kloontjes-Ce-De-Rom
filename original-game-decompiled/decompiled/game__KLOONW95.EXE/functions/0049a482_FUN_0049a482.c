
/* ==== FUN_0049a482 @ 0049a482 ==== 
 * signature: int __stdcall FUN_0049a482(undefined4 * param_1)
 * body: 0049a482-0049a4b0
 */

int FUN_0049a482(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uStack_6;
  
  uVar1 = *param_1;
  iVar2 = FUN_0041701e(uVar1);
  uStack_6 = (short)((uint)uVar1 >> 0x10);
  if (uStack_6 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_0042a5c6((ushort *)(iVar2 + 0x1e));
  }
  return iVar2;
}


