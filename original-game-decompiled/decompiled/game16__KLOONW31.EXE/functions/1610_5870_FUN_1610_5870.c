
/* ==== FUN_1610_5870 @ 1610:5870 ==== 
 * signature: int __stdcall16far FUN_1610_5870(int param_1, int * param_2, int param_3, undefined2 param_4)
 * body: 1610:5870-1610:5894;1610:5896-1610:5906;1610:5908-1610:592e
 */

int __stdcall16far FUN_1610_5870(int param_1,int *param_2,int param_3,undefined2 param_4)

{
  int *piVar1;
  undefined2 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 local_14;
  int local_10;
  
  local_10 = 0;
  if (*(char *)(param_3 + 0xe) == '\x03') {
    local_14 = (undefined4 *)
               CONCAT22(*(undefined2 *)(param_3 + 0x12),
                        (undefined4 *)*(undefined2 *)(param_3 + 0x10));
    puVar5 = (undefined4 *)
             FUN_1090_053a((undefined4 *)*(undefined2 *)(param_3 + 0x10),
                           *(undefined2 *)(param_3 + 0x12));
    puVar2 = (undefined2 *)*(undefined4 *)((int)*puVar5 + 8);
    piVar4 = (int *)*puVar2;
    if (param_1 < 0) {
      param_1 = 0;
    }
    for (iVar3 = 0; (piVar1 = piVar4, param_1 < iVar3 || (*piVar1 + iVar3 <= param_1));
        iVar3 = iVar3 + *piVar1) {
      piVar4 = piVar4 + 2;
      local_10 = local_10 + 1;
      if (*(int *)((int)*local_14 + 0x5e) <= local_10) break;
    }
    *param_2 = iVar3;
  }
  else if (*(char *)(param_3 + 0xe) == '\f') {
    local_10 = param_1 / 0xc;
    *param_2 = param_1;
  }
  return local_10;
}


