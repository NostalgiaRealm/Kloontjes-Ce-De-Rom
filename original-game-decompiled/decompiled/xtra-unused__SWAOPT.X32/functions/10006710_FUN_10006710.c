
/* ==== FUN_10006710 @ 10006710 ==== 
 * signature: int __fastcall FUN_10006710(int * param_1)
 * body: 10006710-100067c5
 */

int __fastcall FUN_10006710(int *param_1)

{
  size_t _Count;
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  undefined4 *unaff_FS_OFFSET;
  undefined1 uVar6;
  undefined1 local_34 [28];
  int local_18;
  char *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_100067c6;
  *unaff_FS_OFFSET = &local_10;
  uVar6 = 0;
  uVar2 = (**(code **)(*param_1 + 0x58))();
  FUN_10008270(local_34,uVar2,uVar6);
  local_8 = 0;
  local_14 = (char *)0x0;
  FUN_100087f0(local_34,&local_14);
  uVar4 = 0xffffffff;
  pcVar5 = local_14;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  _Count = ~uVar4 - 1;
  if (param_1[3] != 0) {
    FUN_100059f0(param_1[3]);
  }
  iVar3 = FUN_10005790(~uVar4);
  param_1[3] = iVar3;
  _strncpy((char *)param_1[3],local_14,_Count);
  local_8 = 0xffffffff;
  *(undefined1 *)(param_1[3] + _Count) = 0;
  local_18 = param_1[3];
  FUN_100067d0();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}


