
/* ==== FUN_100030ef @ 100030ef ==== 
 * signature: undefined __stdcall FUN_100030ef(undefined2 * param_1, ulonglong * param_2, undefined * param_3)
 * body: 100030ef-10003283
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100030ef(undefined2 *param_1,ulonglong *param_2,undefined *param_3)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  ushort uVar4;
  ushort uVar5;
  int iVar6;
  undefined2 in_ES;
  undefined2 in_DS;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  undefined2 local_10 [3];
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  
  if (DAT_1000ad86 != 0) {
    iVar6 = DAT_1000adb0;
    uVar10 = DAT_1000ad48;
    uVar9 = DAT_1000ad40;
    for (uVar5 = DAT_1000ad86 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      if (param_3 != (undefined *)0x0) {
        local_a = CONCAT11((char)*param_2,(char)*param_2);
        local_8 = CONCAT11(*(undefined1 *)((int)param_2 + 1),*(undefined1 *)((int)param_2 + 1));
        local_6 = CONCAT11(*(undefined1 *)((int)param_2 + 2),*(undefined1 *)((int)param_2 + 2));
        cVar1 = (*(code *)param_3)(&local_a,local_10,iVar6,uVar5,in_ES,in_DS);
        if (cVar1 != '\0') goto LAB_1000326c;
      }
      uVar7 = *param_2 << 8 & uVar9 | *param_2 & uVar10;
      uVar8 = *(ulonglong *)((int)param_2 + 6) << 8 & uVar9 |
              *(ulonglong *)((int)param_2 + 6) & uVar10;
      uVar7 = CONCAT44((uint)((uVar7 & _DAT_1000ad38) >> 0x33),(uint)(uVar7 & _DAT_1000ad38) >> 0x13
                      ) |
              CONCAT44((int)((uVar7 & _DAT_1000ad28) >> 0x20) << 7,(int)(uVar7 & _DAT_1000ad28) << 7
                      ) |
              CONCAT44((uint)((uVar7 & _DAT_1000ad30) >> 0x26),(uint)(uVar7 & _DAT_1000ad30) >> 6);
      uVar8 = CONCAT44((uint)((uVar8 & _DAT_1000ad38) >> 0x33),(uint)(uVar8 & _DAT_1000ad38) >> 0x13
                      ) |
              CONCAT44((int)((uVar8 & _DAT_1000ad28) >> 0x20) << 7,(int)(uVar8 & _DAT_1000ad28) << 7
                      ) |
              CONCAT44((uint)((uVar8 & _DAT_1000ad30) >> 0x26),(uint)(uVar8 & _DAT_1000ad30) >> 6);
      *param_1 = CONCAT11(*(undefined1 *)((int)(uVar7 >> 0x20) + iVar6),
                          *(undefined1 *)((int)uVar7 + iVar6));
      param_1[1] = CONCAT11(*(undefined1 *)((int)(uVar8 >> 0x20) + iVar6),
                            *(undefined1 *)((int)uVar8 + iVar6));
      param_2 = (ulonglong *)((int)param_2 + 0xc);
      param_1 = param_1 + 2;
    }
    uVar5 = DAT_1000ad86 & 3;
    if ((DAT_1000ad86 & 3) != 0) {
      while( true ) {
        bVar2 = (byte)*param_2 + 4;
        if (0xfb < (byte)*param_2) {
          bVar2 = 0xff;
        }
        bVar3 = *(byte *)((int)param_2 + 1) + 4;
        if (0xfb < *(byte *)((int)param_2 + 1)) {
          bVar3 = 0xff;
        }
        uVar4 = CONCAT11(bVar3 >> 3,*(byte *)((int)param_2 + 2) + 4);
        if (0xfb < *(byte *)((int)param_2 + 2)) {
          uVar4 = (ushort)CONCAT31((uint3)(bVar3 >> 3),0xff);
        }
        local_10[0]._0_1_ =
             *(undefined1 *)
              ((uint)CONCAT11((byte)(uVar4 >> 0xb) | bVar2 >> 1 & 0x7c,(char)(uVar4 >> 3)) + iVar6);
LAB_1000326c:
        *(undefined1 *)param_1 = (undefined1)local_10[0];
        uVar5 = uVar5 - 1;
        if (uVar5 == 0) break;
        param_2 = (ulonglong *)((int)param_2 + 3);
        param_1 = (undefined2 *)((int)param_1 + 1);
      }
    }
  }
  return;
}


