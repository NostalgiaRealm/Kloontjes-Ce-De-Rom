
/* ==== FUN_10018350 @ 10018350 ==== 
 * signature: undefined4 * __thiscall FUN_10018350(void * this, char * param_1, char * param_2, undefined4 param_3, undefined4 param_4)
 * body: 10018350-1001848b
 */

undefined4 * __thiscall
FUN_10018350(void *this,char *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined *puVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  undefined4 *unaff_FS_OFFSET;
  int local_124 [66];
  undefined **local_1c;
  char *local_18;
  undefined4 *local_14;
  undefined4 local_10;
  code *pcStack_c;
  int local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10018494;
  *unaff_FS_OFFSET = &local_10;
  local_14 = this;
  FUN_10017c80(this,(char *)0x0,(char *)0x0,0,0x80040014);
  local_8 = 0;
  *local_14 = &PTR_FUN_10020ca0;
  FUN_10017590(local_14,param_1);
  puVar2 = PTR_s_CMoaExceptionNames_1002b190;
  local_18 = (char *)0x0;
  local_1c = &PTR_FUN_10020868;
  FUN_10003150(local_124,DAT_1002b19c);
  pcVar3 = (char *)(**(code **)(local_124[0] + 4))(puVar2,0x10);
  uVar4 = 0xffffffff;
  pcVar7 = pcVar3;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4 + 1;
  local_18 = (char *)FUN_10013c20(uVar4);
  pcVar7 = local_18;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    pcVar7[0] = '\0';
    pcVar7[1] = '\0';
    pcVar7[2] = '\0';
    pcVar7[3] = '\0';
    pcVar7 = pcVar7 + 4;
  }
  for (uVar5 = uVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar7 = '\0';
    pcVar7 = pcVar7 + 1;
  }
  uVar5 = 0xffffffff;
  do {
    pcVar7 = pcVar3;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar7 = pcVar3 + 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar7;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  pcVar3 = pcVar7 + -uVar5;
  pcVar7 = local_18 + 1;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar7 = *(undefined4 *)pcVar3;
    pcVar3 = pcVar3 + 4;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar7 = *pcVar3;
    pcVar3 = pcVar3 + 1;
    pcVar7 = pcVar7 + 1;
  }
  if (uVar4 < 0x100) {
    *local_18 = (char)uVar4 + -2;
  }
  else {
    *local_18 = -1;
  }
  local_8._0_1_ = 1;
  FUN_10017320(local_14,local_18 + 1);
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_1001848c();
  FUN_10017450(local_14,param_2,param_3);
  FUN_10017310(local_14,param_4);
  *unaff_FS_OFFSET = local_10;
  return local_14;
}


