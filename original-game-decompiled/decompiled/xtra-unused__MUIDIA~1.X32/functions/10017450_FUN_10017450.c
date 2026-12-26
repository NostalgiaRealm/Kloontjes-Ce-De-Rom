
/* ==== FUN_10017450 @ 10017450 ==== 
 * signature: undefined __thiscall FUN_10017450(void * this, char * param_1, undefined4 param_2)
 * body: 10017450-1001757d
 */

void __thiscall FUN_10017450(void *this,char *param_1,undefined4 param_2)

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
  void *local_1c;
  undefined **local_18;
  char *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1001757e;
  *unaff_FS_OFFSET = &local_10;
  puVar2 = PTR_s_CMoaExceptionStrings_1002b194;
  local_1c = this;
  if (param_1 == (char *)0x0) {
    local_14 = (char *)0x0;
    local_18 = &PTR_FUN_10020868;
    FUN_10003150(local_124,DAT_1002b19c);
    pcVar3 = (char *)(**(code **)(local_124[0] + 4))(puVar2,2);
    uVar4 = 0xffffffff;
    pcVar7 = pcVar3;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4 + 1;
    local_14 = (char *)FUN_10013c20(uVar4);
    pcVar7 = local_14;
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
    pcVar7 = local_14 + 1;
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
      *local_14 = (char)uVar4 + -2;
    }
    else {
      *local_14 = -1;
    }
    local_8 = 0;
    _strncpy((char *)((int)local_1c + 0x44),local_14 + 1,0x100);
    local_8 = 0xffffffff;
    FUN_10017588();
  }
  else {
    _strncpy((char *)((int)this + 0x44),param_1,0x100);
  }
  *(undefined4 *)((int)local_1c + 0x188) = param_2;
  *unaff_FS_OFFSET = local_10;
  return;
}


