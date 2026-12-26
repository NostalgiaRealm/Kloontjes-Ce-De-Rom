
/* ==== FUN_1330_11dc @ 1330:11dc ==== 
 * signature: uint __stdcall16far FUN_1330_11dc(int param_1, int param_2, uint param_3, undefined4 * param_4, int param_5, uint param_6, undefined4 * param_7, undefined2 param_8)
 * body: 1330:11dc-1330:128e;1330:1290-1330:12d4;1330:12d6-1330:12f6;1330:12f8-1330:145a;1330:145c-1330:1464
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint __stdcall16far
FUN_1330_11dc(int param_1,int param_2,uint param_3,undefined4 *param_4,int param_5,uint param_6,
             undefined4 *param_7,undefined2 param_8)

{
  byte *pbVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined2 uVar10;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  bool bVar11;
  undefined4 local_c;
  uint local_8;
  int local_6;
  uint local_4;
  
  pbVar7 = DAT_1628_2a20;
  uVar10 = DAT_1628_2a22;
  if (299 < (int)param_6) {
    unaff_CS = 0x1248;
    FUN_1248_0cb4((long)(int)((int)(param_6 + 0x7e) / 0x7f + param_6));
    pbVar7 = DAT_1628_03a0;
    uVar10 = DAT_1628_03a2;
  }
  local_c = (byte *)CONCAT22(uVar10,pbVar7);
  if (param_2 == 1) {
    local_4 = (uint)(0xfa < (int)param_6);
    local_6 = 0;
    while (local_6 < param_5) {
      if (param_1 == 0) {
        (*DAT_1628_2a24)(unaff_CS,param_6,local_c);
      }
      else {
        unaff_CS = 0x1248;
        FUN_1248_0f62((uint *)CONCAT22(unaff_SS,&param_3),param_6,
                      (long *)CONCAT22(unaff_SS,&local_c),local_4,4);
      }
      uVar2 = *_param_7;
      uVar3 = ((undefined4 *)_param_7)[1];
      uVar10 = (undefined2)((ulong)param_4 >> 0x10);
      puVar8 = (undefined4 *)param_4;
      pbVar7 = (byte *)local_c;
      uVar6 = param_6;
      do {
        pbVar1 = pbVar7;
        pbVar7 = pbVar7 + 1;
        bVar4 = *pbVar1;
        uVar5 = 8;
        do {
          while (puVar9 = puVar8, bVar11 = (char)bVar4 < '\0', bVar4 = bVar4 << 1 | bVar11, bVar11)
          {
            *puVar9 = uVar3;
            uVar5 = (uVar5 & 0xff) - 1;
            puVar8 = puVar9 + 1;
            if (uVar5 == 0) goto LAB_1330_129b;
          }
          *puVar9 = uVar2;
          uVar5 = (uVar5 & 0xff) - 1;
          puVar8 = puVar9 + 1;
        } while (uVar5 != 0);
LAB_1330_129b:
        puVar8 = puVar9 + 1;
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
    }
  }
  else if (param_2 == 2) {
    local_4 = (uint)(0xfa < (int)param_6);
    for (local_6 = 0; local_6 < param_5; local_6 = local_6 + 1) {
      if (param_1 == 0) {
        (*DAT_1628_2a24)(unaff_CS,param_6,local_c);
      }
      else {
        unaff_CS = 0x1248;
        FUN_1248_0f62((uint *)CONCAT22(unaff_SS,&param_3),param_6,
                      (long *)CONCAT22(unaff_SS,&local_c),local_4,4);
      }
      uVar10 = (undefined2)((ulong)param_4 >> 0x10);
      puVar8 = (undefined4 *)param_4;
      pbVar7 = (byte *)local_c;
      local_8 = param_6;
      do {
        pbVar1 = pbVar7;
        pbVar7 = pbVar7 + 1;
        bVar4 = *pbVar1;
        *puVar8 = *(undefined4 *)((bVar4 >> 4 & 0xc) + (int)param_7);
        puVar8[1] = *(undefined4 *)((bVar4 >> 2 & 0xc) + (int)param_7);
        puVar9 = puVar8 + 3;
        puVar8[2] = *(undefined4 *)((bVar4 & 0xc) + (int)param_7);
        puVar8 = puVar8 + 4;
        *puVar9 = param_7[bVar4 & 3];
        local_8 = local_8 - 1;
      } while (local_8 != 0);
      param_4 = (undefined4 *)CONCAT22(uVar10,puVar8);
    }
  }
  else if (param_2 == 4) {
    local_4 = (uint)(0xfa < (int)param_6);
    for (local_6 = 0; local_6 < param_5; local_6 = local_6 + 1) {
      if (param_1 == 0) {
        (*DAT_1628_2a24)(unaff_CS,param_6,local_c);
      }
      else {
        unaff_CS = 0x1248;
        FUN_1248_0f62((uint *)CONCAT22(unaff_SS,&param_3),param_6,
                      (long *)CONCAT22(unaff_SS,&local_c),local_4,4);
      }
      uVar10 = (undefined2)((ulong)param_4 >> 0x10);
      puVar8 = (undefined4 *)param_4;
      pbVar7 = (byte *)local_c;
      local_8 = param_6;
      do {
        pbVar1 = pbVar7;
        pbVar7 = pbVar7 + 1;
        bVar4 = *pbVar1;
        puVar9 = puVar8 + 1;
        *puVar8 = *(undefined4 *)((bVar4 >> 2 & 0x3c) + (int)param_7);
        puVar8 = puVar8 + 2;
        *puVar9 = param_7[bVar4 & 0xf];
        local_8 = local_8 - 1;
      } while (local_8 != 0);
      param_4 = (undefined4 *)CONCAT22(uVar10,puVar8);
    }
  }
  return param_3;
}


