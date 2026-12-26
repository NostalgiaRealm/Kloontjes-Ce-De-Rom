
/* ==== FUN_1000aa50 @ 1000aa50 ==== 
 * signature: undefined __cdecl FUN_1000aa50(int param_1, int * param_2, int param_3, undefined4 * param_4, int param_5)
 * body: 1000aa50-1000aaa5
 */

void __cdecl FUN_1000aa50(int param_1,int *param_2,int param_3,undefined4 *param_4,int param_5)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  uint uVar6;
  
  param_5 = param_5 + -1;
  uVar2 = *(uint *)(param_1 + 0x5c);
  if (-1 < param_5) {
    iVar5 = param_3 << 2;
    do {
      iVar5 = iVar5 + 4;
      uVar6 = 0;
      iVar3 = *(int *)(*param_2 + -4 + iVar5);
      puVar4 = (undefined1 *)*param_4;
      if (uVar2 != 0) {
        do {
          uVar1 = *(undefined1 *)(iVar3 + uVar6);
          uVar6 = uVar6 + 1;
          *puVar4 = uVar1;
          puVar4[1] = uVar1;
          puVar4[2] = uVar1;
          puVar4 = puVar4 + 3;
        } while (uVar6 < uVar2);
      }
      param_5 = param_5 + -1;
      param_4 = param_4 + 1;
    } while (-1 < param_5);
  }
  return;
}


