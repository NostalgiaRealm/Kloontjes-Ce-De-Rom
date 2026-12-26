
/* ==== FUN_004b5002 @ 004b5002 ==== 
 * signature: undefined4 __stdcall FUN_004b5002(int param_1)
 * body: 004b5002-004b502b
 */

undefined4 FUN_004b5002(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00510920(*(uint *)(param_1 + 0x18));
  uVar2 = 0;
  if (iVar1 == -1) {
    uVar2 = FUN_004ab915();
  }
  *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  return uVar2;
}


