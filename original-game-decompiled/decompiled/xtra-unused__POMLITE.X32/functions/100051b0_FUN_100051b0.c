
/* ==== FUN_100051b0 @ 100051b0 ==== 
 * signature: char * __stdcall FUN_100051b0(void)
 * body: 100051b0-10005243;1000524c-10005290
 */

char * FUN_100051b0(void)

{
  char cVar1;
  bool bVar2;
  undefined3 extraout_var;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 *unaff_FS_OFFSET;
  char *local_30;
  int local_2c;
  undefined4 local_24 [3];
  char *local_18;
  UINT local_14;
  undefined4 local_10;
  code *pcStack_c;
  uint local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10005291;
  *unaff_FS_OFFSET = &local_10;
  FUN_10012add(&local_30);
  local_8 = 0;
  local_14 = 0x12d;
  do {
    FUN_10012add(local_24);
    local_8 = CONCAT31(local_8._1_3_,1);
    bVar2 = FUN_10012e63(local_24,local_14);
    if (CONCAT31(extraout_var,bVar2) != 0) {
      FUN_10012daa(&local_30,local_24);
    }
    local_8 = local_8 & 0xffffff00;
    FUN_10005244();
    local_14 = local_14 + 1;
  } while ((int)local_14 < 0x133);
  if (local_2c == 0) {
    local_8 = 0xffffffff;
    FUN_1000529b();
    local_18 = (char *)0x0;
  }
  else {
    local_18 = (char *)FUN_1000b70f(local_2c + 1);
    uVar3 = 0xffffffff;
    do {
      pcVar5 = local_30;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar5 = local_30 + 1;
      cVar1 = *local_30;
      local_30 = pcVar5;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar5 = pcVar5 + -uVar3;
    pcVar6 = local_18;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar6 = pcVar6 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar6 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + 1;
    }
    local_8 = 0xffffffff;
    FUN_1000529b();
  }
  *unaff_FS_OFFSET = local_10;
  return local_18;
}


