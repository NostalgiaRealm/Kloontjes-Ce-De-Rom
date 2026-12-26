
/* ==== FUN_100041b0 @ 100041b0 ==== 
 * signature: undefined __thiscall FUN_100041b0(void * this, uint param_1, uint * param_2, int param_3, int param_4, uint * param_5, uint * param_6)
 * body: 100041b0-10004405
 */

void __thiscall
FUN_100041b0(void *this,uint param_1,uint *param_2,int param_3,int param_4,uint *param_5,
            uint *param_6)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  uint *puVar6;
  uint local_24;
  byte local_20;
  uint local_1c;
  byte local_18;
  uint local_14;
  byte local_10;
  uint local_c;
  uint *local_8;
  uint *local_4;
  
  if ((*(int *)(param_3 + 0x14) == 0) || (*(int *)(param_3 + 0x14) == 1)) {
    local_14 = 0xff;
    local_1c = 0xff00;
    local_24 = 0xff0000;
    local_c = 0xff000000;
    iVar3 = FUN_100040d0(0xff);
    local_10 = (byte)iVar3;
    iVar3 = FUN_100040d0(0xff00);
    local_18 = (byte)iVar3;
    iVar3 = FUN_100040d0(0xff0000);
    local_20 = (byte)iVar3;
    iVar3 = FUN_100040d0(-0x1000000);
    bVar2 = (byte)iVar3;
  }
  else {
    bVar2 = (byte)local_c;
  }
  cVar1 = *(char *)((int)this + 0x123);
  if (cVar1 != '\b') {
    if (cVar1 == '\x10') {
      *param_6 = param_1 * 2;
      if (0 < (int)param_1) {
        do {
          uVar4 = *param_2;
          param_2 = (uint *)((int)param_2 + 3);
          param_1 = param_1 - 1;
          *(ushort *)param_5 =
               (((ushort)((uVar4 & local_14) >> (local_10 & 0x1f)) & 0xf8) << 5 |
               (ushort)((uVar4 & local_1c) >> (local_18 & 0x1f)) & 0xf8) << 2 |
               (ushort)(((uVar4 & local_24) >> (local_20 & 0x1f)) >> 3) & 0x1fff;
          param_5 = (uint *)((int)param_5 + 2);
        } while (param_1 != 0);
        return;
      }
    }
    else if (cVar1 == '\x18') {
      *param_6 = param_1 * 3;
      if (0 < (int)param_1) {
        do {
          *(char *)param_5 = (char)((*param_2 & local_24) >> (local_20 & 0x1f));
          *(char *)((int)param_5 + 1) = (char)((*param_2 & local_1c) >> (local_18 & 0x1f));
          param_1 = param_1 - 1;
          *(char *)((int)param_5 + 2) = (char)((*param_2 & local_14) >> (local_10 & 0x1f));
          param_2 = (uint *)((int)param_2 + 3);
          param_5 = (uint *)((int)param_5 + 3);
        } while (param_1 != 0);
        return;
      }
    }
    else {
      *param_6 = param_1 * 4;
      if (0 < (int)param_1) {
        puVar5 = (undefined1 *)((int)param_5 + 3);
        local_8 = param_2;
        local_4 = param_2;
        do {
          puVar6 = local_4;
          if (*(int *)(param_3 + 0x14) != 0) {
            puVar6 = local_8;
          }
          puVar5[-3] = (char)((*puVar6 & local_24) >> (local_20 & 0x1f));
          puVar5[-2] = (char)((*puVar6 & local_1c) >> (local_18 & 0x1f));
          puVar5[-1] = (char)((*puVar6 & local_14) >> (local_10 & 0x1f));
          if (*(int *)(param_3 + 0x14) == 0) {
            *puVar5 = 0;
          }
          else {
            *puVar5 = (char)((*puVar6 & local_c) >> (bVar2 & 0x1f));
          }
          local_8 = local_8 + 1;
          local_4 = (uint *)((int)local_4 + 3);
          puVar5 = puVar5 + 4;
          param_1 = param_1 - 1;
        } while (param_1 != 0);
      }
    }
    return;
  }
  if (*(int *)(param_3 + 0x14) != 2) {
    FUN_10004410((byte *)param_5,(byte *)param_2,param_1,param_4);
    *param_6 = param_1;
    return;
  }
  for (uVar4 = param_1 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *param_5 = *param_2;
    param_2 = param_2 + 1;
    param_5 = param_5 + 1;
  }
  for (uVar4 = param_1 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(char *)param_5 = (char)*param_2;
    param_2 = (uint *)((int)param_2 + 1);
    param_5 = (uint *)((int)param_5 + 1);
  }
  *param_6 = param_1;
  return;
}


