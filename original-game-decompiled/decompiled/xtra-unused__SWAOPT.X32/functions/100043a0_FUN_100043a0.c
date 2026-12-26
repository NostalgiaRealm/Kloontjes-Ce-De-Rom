
/* ==== FUN_100043a0 @ 100043a0 ==== 
 * signature: undefined __thiscall FUN_100043a0(void * this, char * param_1)
 * body: 100043a0-100044ba
 */

void __thiscall FUN_100043a0(void *this,char *param_1)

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
  pcStack_c = FUN_100044bb;
  *unaff_FS_OFFSET = &local_10;
  puVar2 = PTR_s_CMoaExceptionStrings_10018160;
  local_1c = this;
  if (param_1 == (char *)0x0) {
    local_14 = (char *)0x0;
    local_18 = &PTR_FUN_10014900;
    FUN_10009670(local_124,DAT_10018168);
    pcVar3 = (char *)(**(code **)(local_124[0] + 4))(puVar2,1);
    uVar4 = 0xffffffff;
    pcVar7 = pcVar3;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4 + 1;
    local_14 = (char *)FUN_10005790(uVar4);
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
      *local_14 = (char)uVar4 + -1;
    }
    else {
      *local_14 = -1;
    }
    local_8 = 0;
    _strncpy((char *)((int)local_1c + 4),local_14 + 1,0x40);
    local_8 = 0xffffffff;
    FUN_100044c5();
  }
  else {
    _strncpy((char *)((int)this + 4),param_1,0x40);
  }
  *unaff_FS_OFFSET = local_10;
  return;
}


