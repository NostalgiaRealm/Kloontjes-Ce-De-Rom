
/* ==== FUN_1048_0266 @ 1048:0266 ==== 
 * signature: undefined __stdcall16far FUN_1048_0266(undefined4 * param_1, uint param_2, undefined4 * param_3, undefined2 param_4)
 * body: 1048:0266-1048:02b8;1048:02ba-1048:02d1
 */

void __stdcall16far
FUN_1048_0266(undefined4 *param_1,uint param_2,undefined4 *param_3,undefined2 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  
  if (((*(int *)0x216 != 0) && ((int)param_2 < 0x10)) && ((param_2 & 8) != 0)) {
    param_2 = param_2 + 0xf0;
  }
  puVar2 = (undefined4 *)param_1;
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  if (-1 < (int)param_2) {
    uVar4 = (undefined2)((ulong)*param_3 >> 0x10);
    iVar1 = (int)*param_3;
    if ((int)param_2 <= *(int *)(iVar1 + 6)) {
      iVar1 = iVar1 + param_2 * 8;
      *param_1 = *(undefined4 *)(iVar1 + 10);
      *(undefined2 *)(puVar2 + 1) = *(undefined2 *)(iVar1 + 0xe);
      return;
    }
  }
  *(undefined2 *)param_1 = 0;
  *(undefined2 *)((int)puVar2 + 2) = 0;
  *(undefined2 *)(puVar2 + 1) = 0;
  return;
}


