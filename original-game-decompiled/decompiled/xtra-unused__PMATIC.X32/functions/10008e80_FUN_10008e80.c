
/* ==== FUN_10008e80 @ 10008e80 ==== 
 * signature: char * __stdcall FUN_10008e80(void)
 * body: 10008e80-10008f13;10008f1c-10008f65
 */

char * FUN_10008e80(void)

{
  char cVar1;
  bool bVar2;
  undefined3 extraout_var;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 *unaff_FS_OFFSET;
  char *local_34;
  int local_30;
  undefined4 local_28 [3];
  char *local_1c;
  char *local_18;
  UINT local_14;
  undefined4 local_10;
  code *pcStack_c;
  uint local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10008f66;
  *unaff_FS_OFFSET = &local_10;
  FUN_1001baad(&local_34);
  local_8 = 0;
  local_14 = 0x12d;
  do {
    FUN_1001baad(local_28);
    local_8 = CONCAT31(local_8._1_3_,1);
    bVar2 = FUN_1001be33(local_28,local_14);
    if (CONCAT31(extraout_var,bVar2) != 0) {
      FUN_1001bd7a(&local_34,local_28);
    }
    local_8 = local_8 & 0xffffff00;
    FUN_10008f14();
    local_14 = local_14 + 1;
  } while ((int)local_14 < 0x13c);
  if (local_30 == 0) {
    local_8 = 0xffffffff;
    FUN_10008f70();
    local_1c = (char *)0x0;
  }
  else {
    local_1c = (char *)FUN_10013a4b(local_30 + 1);
    uVar3 = 0xffffffff;
    do {
      pcVar5 = local_34;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar5 = local_34 + 1;
      cVar1 = *local_34;
      local_34 = pcVar5;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar5 = pcVar5 + -uVar3;
    pcVar6 = local_1c;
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
    local_18 = local_1c;
    FUN_10008f70();
  }
  *unaff_FS_OFFSET = local_10;
  return local_1c;
}


