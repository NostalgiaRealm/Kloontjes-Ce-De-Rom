
/* ==== FUN_15d0_9fee @ 15d0:9fee ==== 
 * signature: undefined __stdcall16far FUN_15d0_9fee(int param_1, undefined4 * param_2, char * param_3, undefined2 param_4)
 * body: 15d0:9fee-15d0:a0b6
 */

void __stdcall16far FUN_15d0_9fee(int param_1,undefined4 *param_2,char *param_3,undefined2 param_4)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined2 uVar6;
  
  param_3[1] = '\0';
  *param_3 = '\0';
  uVar1 = *(undefined2 *)((int)(undefined4 *)param_2 + 2);
  iVar3 = (int)*param_2;
  if (param_1 + 1 <= *(int *)(iVar3 + 0x5e)) {
    iVar2 = *(int *)(iVar3 + 0x60 + param_1 * 2);
    uVar4 = -(iVar2 - *(int *)(iVar3 + param_1 * 2 + 0x62));
    uVar5 = uVar4 - 1;
    uVar6 = (undefined2)((ulong)*param_2 >> 0x10);
    if ((*(int *)(iVar3 + 0x5e) - param_1 == 1) &&
       (*(char *)((int)*(undefined4 *)*(undefined4 *)(iVar3 + 0x3e) + *(int *)(iVar3 + 0x3c) + -1)
        != '\r')) {
      uVar5 = uVar4;
    }
    if (0x104 < (int)uVar5) {
      uVar5 = 0x104;
    }
    FUN_1120_0a98((long)(int)uVar5,(undefined2 *)CONCAT22(param_4,param_3 + 1),
                  (undefined2 *)
                  CONCAT22((int)((ulong)*(undefined4 *)*(undefined4 *)(iVar3 + 0x3e) >> 0x10),
                           (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar3 + 0x3e) + iVar2)
                          ));
    param_3[uVar5 + 1] = '\0';
    *param_3 = ((char)uVar5 + 1U & -(uVar5 < 0xff)) - 1;
  }
  return;
}


