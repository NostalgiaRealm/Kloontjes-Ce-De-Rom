
/* ==== FUN_15e0_7046 @ 15e0:7046 ==== 
 * signature: undefined2 __stdcall16far FUN_15e0_7046(long * param_1, undefined2 param_2)
 * body: 15e0:7046-15e0:7074;15e0:7076-15e0:707c
 */

undefined2 __stdcall16far FUN_15e0_7046(long *param_1,undefined2 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined2 uVar4;
  
  if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)*param_1;
    uVar4 = (undefined2)((ulong)uVar1 >> 0x10);
    iVar3 = (int)uVar1;
    uVar2 = *(uint *)(iVar3 + 10) | *(uint *)(iVar3 + 8);
    if (uVar2 != 0) {
      return (int)CONCAT31((uint3)(byte)(uVar2 >> 8),1);
    }
  }
  return 0;
}


