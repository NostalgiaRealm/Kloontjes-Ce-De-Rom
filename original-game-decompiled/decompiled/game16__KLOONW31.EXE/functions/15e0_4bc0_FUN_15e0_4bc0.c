
/* ==== FUN_15e0_4bc0 @ 15e0:4bc0 ==== 
 * signature: undefined4 __stdcall16far FUN_15e0_4bc0(int param_1)
 * body: 15e0:4bc0-15e0:4bf1
 */

undefined4 __stdcall16far FUN_15e0_4bc0(int param_1)

{
  undefined2 uVar1;
  long lVar2;
  undefined4 uVar3;
  
  lVar2 = FUN_15e0_4e0a(param_1);
  uVar1 = (undefined2)((ulong)lVar2 >> 0x10);
  if (lVar2 != 0) {
    return CONCAT22(*(undefined2 *)((int)lVar2 + 0x10),*(undefined2 *)((int)lVar2 + 0xe));
  }
  uVar3 = FUN_15e0_4bc0(0);
  return uVar3;
}


