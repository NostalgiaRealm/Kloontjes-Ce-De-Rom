
/* ==== FUN_1180_065c @ 1180:065c ==== 
 * signature: undefined __stdcall16far FUN_1180_065c(char * param_1, int param_2, undefined2 param_3, undefined4 * param_4, undefined2 param_5)
 * body: 1180:065c-1180:06d2
 */

void __stdcall16far
FUN_1180_065c(char *param_1,int param_2,undefined2 param_3,undefined4 *param_4,undefined2 param_5)

{
  int *piVar1;
  long *plVar2;
  int iVar3;
  undefined2 uVar4;
  long local_6;
  
  uVar4 = (undefined2)((ulong)*param_4 >> 0x10);
  iVar3 = (int)*param_4;
  piVar1 = (int *)*(undefined4 *)(iVar3 + 0x14);
  plVar2 = (long *)(*(int *)(param_2 * 8 + iVar3 + 0x1c) + *piVar1);
  local_6 = *plVar2;
  if (0x104 < local_6) {
    local_6 = 0x104;
  }
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_1120_0a98(local_6,(undefined2 *)CONCAT22(uVar4,(char *)param_1 + 1),
                (undefined2 *)CONCAT22(((int *)piVar1)[1],plVar2 + 1));
  ((char *)param_1)[(uint)local_6 + 1] = '\0';
  *param_1 = ((char)local_6 + 1U & -((uint)local_6 < 0xff)) - 1;
  return;
}


