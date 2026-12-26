
/* ==== FUN_10004670 @ 10004670 ==== 
 * signature: undefined __thiscall FUN_10004670(void * this, uint param_1, uint * param_2, int param_3, uint * param_4)
 * body: 10004670-100048f0
 */

void __thiscall FUN_10004670(void *this,uint param_1,uint *param_2,int param_3,uint *param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  byte bVar7;
  uint *puVar8;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  if ((*(int *)(param_3 + 0x14) == 0) || (*(int *)(param_3 + 0x14) == 1)) {
    iVar2 = FUN_100040d0(0xff);
    iVar3 = FUN_100040d0(0xff00);
    iVar4 = FUN_100040d0(0xff0000);
    iVar5 = FUN_100040d0(-0x1000000);
    local_8 = 1 << ((byte)iVar2 & 0x1f);
    local_4 = 1 << ((byte)iVar3 & 0x1f);
    local_10 = 1 << ((byte)iVar4 & 0x1f);
    local_c = 1 << ((byte)iVar5 & 0x1f);
  }
  cVar1 = *(char *)((int)this + 0x123);
  if (cVar1 != '\b') {
    if (cVar1 == '\x10') {
      if (0 < (int)param_1) {
        do {
          bVar7 = (byte)((ushort)*param_2 >> 7);
          *(byte *)param_4 = ((byte)((ushort)*param_2 >> 0xc) ^ bVar7) & 7 ^ bVar7;
          bVar7 = (byte)((ushort)*param_2 >> 2);
          *(byte *)((int)param_4 + 1) = ((byte)((ushort)*param_2 >> 7) ^ bVar7) & 7 ^ bVar7;
          param_1 = param_1 - 1;
          *(byte *)((int)param_4 + 2) =
               (byte)((ushort)*param_2 >> 2) & 7 | (char)(ushort)*param_2 << 3;
          param_2 = (uint *)((int)param_2 + 2);
          param_4 = (uint *)((int)param_4 + 3);
        } while (param_1 != 0);
        return;
      }
    }
    else if (cVar1 == '\x18') {
      if (0 < (int)param_1) {
        do {
          uVar6 = *param_4;
          *param_4 = uVar6 & 0xff000000;
          param_1 = param_1 - 1;
          *param_4 = (uint)*(byte *)((int)param_2 + 2) * local_8 |
                     (uint)*(byte *)((int)param_2 + 1) * local_4 | (uint)(byte)*param_2 * local_10 |
                     uVar6 & 0xff000000;
          param_2 = (uint *)((int)param_2 + 3);
          param_4 = (uint *)((int)param_4 + 3);
        } while (param_1 != 0);
        return;
      }
    }
    else {
      puVar8 = param_4;
      if (0 < (int)param_1) {
        do {
          if (*(int *)(param_3 + 0x14) == 0) {
            uVar6 = *param_4;
            *param_4 = uVar6 & 0xff000000;
            *param_4 = (uint)*(byte *)((int)param_2 + 2) * local_8 |
                       (uint)*(byte *)((int)param_2 + 1) * local_4 | (uint)(byte)*param_2 * local_10
                       | uVar6 & 0xff000000;
          }
          else {
            *puVar8 = (uint)*(byte *)((int)param_2 + 3) * local_c |
                      (uint)*(byte *)((int)param_2 + 2) * local_8 |
                      (uint)*(byte *)((int)param_2 + 1) * local_4 | (uint)(byte)*param_2 * local_10;
          }
          param_4 = (uint *)((int)param_4 + 3);
          param_2 = param_2 + 1;
          param_1 = param_1 - 1;
          puVar8 = puVar8 + 1;
        } while (param_1 != 0);
      }
    }
    return;
  }
  if (*(int *)(param_3 + 0x14) == 2) {
    for (uVar6 = param_1 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *param_4 = *param_2;
      param_2 = param_2 + 1;
      param_4 = param_4 + 1;
    }
    for (uVar6 = param_1 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(char *)param_4 = (char)*param_2;
      param_2 = (uint *)((int)param_2 + 1);
      param_4 = (uint *)((int)param_4 + 1);
    }
    return;
  }
  if ((*(int *)((int)this + 0x118) != 6) && (*(int *)((int)this + 0x118) != 3)) {
    FUN_10004120((undefined1 *)param_4,(byte *)param_2,param_1,param_3 + 0x14);
    return;
  }
  FUN_10004170((undefined1 *)param_4,(undefined1 *)param_2,param_1);
  return;
}


