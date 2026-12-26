
/* ==== FUN_1440_0a66 @ 1440:0a66 ==== 
 * signature: undefined2 __stdcall16far FUN_1440_0a66(undefined4 * param_1, undefined2 param_2)
 * body: 1440:0a66-1440:0a9d
 */

undefined2 __stdcall16far FUN_1440_0a66(undefined4 *param_1,undefined2 param_2)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar2 = (int)*param_1;
  uVar1 = *(uint *)(iVar2 + 0x36);
  if (*(int *)(iVar2 + 0x38) != 0 || uVar1 != 0) {
    iVar2 = FUN_1008_6e98();
    uVar1 = 0;
    if (iVar2 != 0) {
      return CONCAT11((char)((uint)iVar2 >> 8),1);
    }
  }
  return uVar1 & 0xff00;
}


