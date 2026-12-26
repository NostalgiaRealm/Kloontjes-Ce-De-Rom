
/* ==== FUN_1258_01e6 @ 1258:01e6 ==== 
 * signature: int __stdcall16far FUN_1258_01e6(undefined2 param_1, undefined2 * param_2, undefined2 param_3, long * param_4)
 * body: 1258:01e6-1258:02ae
 */

int __stdcall16far
FUN_1258_01e6(undefined2 param_1,undefined2 *param_2,undefined2 param_3,long *param_4)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  int iVar5;
  int local_8;
  undefined4 local_6;
  
  local_8 = 0;
  local_6 = *param_4;
  uVar1 = *(undefined2 *)((int)(long *)param_4 + 2);
  iVar2 = (int)local_6;
  iVar5 = *(int *)(iVar2 + 0x14);
  if (iVar5 < 0) {
    iVar5 = *(int *)(iVar2 + 8);
    FUN_1158_0098((long)iVar5,(long *)param_4,param_4._2_2_);
    local_8 = DAT_1628_11b2;
    if (DAT_1628_11b2 != 0) {
      return DAT_1628_11b2;
    }
    iVar2 = (int)*param_4;
    local_6 = (ulong)*(uint *)((int)(long *)param_4 + 2) << 0x10;
  }
  else {
    *(undefined2 *)(iVar2 + 0x14) = *(undefined2 *)(iVar2 + iVar5 * 6 + 0x1a);
  }
  iVar4 = iVar2 + iVar5 * 6;
  *(undefined2 *)(iVar4 + 0x1c) = param_2;
  *(undefined2 *)(iVar4 + 0x1e) = param_3;
  *(undefined2 *)(iVar4 + 0x1a) = param_1;
  puVar3 = param_2;
  if (*(char *)(iVar2 + 0x18) != '\0') {
    puVar3 = (undefined2 *)*param_2;
    param_3 = param_2[1];
  }
  puVar3[0x402] = iVar5 + 1;
  *(int *)(iVar2 + 0x16) = *(int *)(iVar2 + 0x16) + 1;
  return local_8;
}


