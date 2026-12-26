
/* ==== FUN_1340_0000 @ 1340:0000 ==== 
 * signature: undefined __stdcall16far FUN_1340_0000(undefined4 param_1, int * param_2)
 * body: 1340:0000-1340:0010;1340:0012-1340:0034;1340:0036-1340:0121
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1340_0000(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  undefined *puVar5;
  undefined2 uVar6;
  undefined4 local_8;
  
                    /* Segment:    105
                       Offset:     00144980
                       Length:     3925
                       Min Alloc:  3926
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  iVar2 = (int)DAT_1628_0f7e;
  uVar4 = (undefined2)((ulong)DAT_1628_0f7e >> 0x10);
  if (DAT_1628_11cc == 0) {
    iVar3 = *(int *)(iVar2 + 0x36);
  }
  else {
    iVar3 = 0xd;
  }
  if (*(int *)(iVar2 + 0x38) != iVar3) {
    if (DAT_1628_11cc == 0) {
      *(undefined2 *)(iVar2 + 0x38) = *(undefined2 *)(iVar2 + 0x36);
    }
    else {
      *(undefined2 *)(iVar2 + 0x38) = 0xd;
    }
    SETROP2(unaff_CS,*(undefined2 *)((int)DAT_1628_0f7e + 0x38));
  }
  uVar4 = (undefined2)((ulong)DAT_1628_0f7e >> 0x10);
  uVar1 = *(undefined4 *)((int)DAT_1628_0f7e + 0x32);
  local_8 = uVar1;
  if ((DAT_1628_0f82 == DAT_1628_0d42) && ((_DAT_1628_2aac != 0 || (_DAT_1628_2aae != 0)))) {
    local_8._2_2_ = (int)((ulong)uVar1 >> 0x10);
    local_8._0_2_ = (int)uVar1;
    local_8 = CONCAT22(local_8._2_2_ >> (DAT_1628_2aac & 0x1f),
                       (int)local_8 >> (DAT_1628_2aae & 0x1f));
  }
  uVar6 = (undefined2)((ulong)param_2 >> 0x10);
  puVar5 = (undefined *)((ulong)param_1 >> 0x10);
  if (*(char *)((int)DAT_1628_0f7e + 0x109) == '\0') {
    if (((int)local_8 < 2) && (local_8._2_2_ < 2)) {
      iVar2 = FUN_11f8_0000();
      if (iVar2 == 0) goto LAB_1340_00b2;
    }
    FUN_1350_13a8((uint)param_1,puVar5,(int *)param_2,uVar6);
    return;
  }
LAB_1340_00b2:
  uVar1 = *(undefined4 *)((int *)param_2 + 2);
  iVar2 = FUN_1200_034c(0,(uint)param_1,(uint)puVar5,(int)*(undefined4 *)param_2,
                        (int)((ulong)*(undefined4 *)param_2 >> 0x10),(int)uVar1,
                        (int)((ulong)uVar1 >> 0x10));
  if (iVar2 != 0) {
    uVar4 = (undefined2)((ulong)DAT_1628_0f7e >> 0x10);
    iVar2 = (int)DAT_1628_0f7e;
    if (*(int *)(iVar2 + 0x3a) != *(int *)(iVar2 + 0x3e)) {
      *(undefined2 *)(iVar2 + 0x3e) = *(undefined2 *)(iVar2 + 0x3a);
      SETBKMODE((char *)s__C_FILE_INFO__1628_11fe + 2,*(undefined2 *)((int)DAT_1628_0f7e + 0x3e));
    }
    if (*(int *)((int)DAT_1628_0f7e + 0x40) != 0) {
      FUN_1200_051c();
    }
    POLYLINE();
  }
  FUN_1200_0320();
  return;
}


