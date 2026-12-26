
/* ==== FUN_15e0_f3a0 @ 15e0:f3a0 ==== 
 * signature: undefined __stdcall16far FUN_15e0_f3a0(int param_1, undefined2 param_2, undefined4 * param_3, undefined2 param_4)
 * body: 15e0:f3a0-15e0:f3e2
 */

void __stdcall16far
FUN_15e0_f3a0(int param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  
  uVar2 = (undefined2)((ulong)*param_3 >> 0x10);
  iVar1 = (int)*param_3;
  if ((*(long *)(iVar1 + 0x5c) != 0) &&
     ((*(byte *)(iVar1 + (*(int *)(iVar1 + 8) + 0x18) * param_1 + *(int *)(iVar1 + 0x54) + 0x14) & 2
      ) != 0)) {
    FUN_1608_dfce((int *)CONCAT22(unaff_SS,&param_1),
                  (undefined4 *)(undefined4 *)*(undefined4 *)(iVar1 + 0x5c),
                  (int)((ulong)*(undefined4 *)(iVar1 + 0x5c) >> 0x10));
  }
  return;
}


