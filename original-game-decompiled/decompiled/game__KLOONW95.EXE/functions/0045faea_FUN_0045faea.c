
/* ==== FUN_0045faea @ 0045faea ==== 
 * signature: undefined __stdcall FUN_0045faea(undefined4 * param_1, short * param_2, char param_3)
 * body: 0045faea-0045fdcd
 */

void FUN_0045faea(undefined4 *param_1,short *param_2,char param_3)

{
  short sVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  byte *pbVar5;
  undefined4 *puVar6;
  int local_168 [70];
  undefined4 local_50 [10];
  int local_28;
  uint local_24;
  int local_20;
  undefined4 local_1c;
  int local_18;
  uint local_14;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  puVar4 = FUN_0045f9c3((int)param_2);
  if (DAT_0052e600 == 0) {
    FUN_00412d3c(*param_2);
    DAT_0052e600 = FUN_0045d4fb(param_1,0x4341532a,*(int *)(param_2 + 5),puVar4,'\x01');
    if (DAT_0052e600 == 0) {
      puVar4 = *(uint **)(*(short *)(*param_2 * 0x18 + 8 + *(int *)*DAT_0052d490) * 0x168 + -0x22 +
                         *DAT_0052a134);
      if (puVar4 != (uint *)0x0) {
        pbVar5 = (byte *)FUN_005038de(puVar4);
        FUN_004badce(local_168,pbVar5,
                     *(short *)(*(short *)(*param_2 * 0x18 + 8 + *(int *)*DAT_0052d490) * 0x168 +
                                0x10 + *DAT_0052a134),0x104);
        FUN_00503904(puVar4);
      }
      FUN_00421a81(local_50,param_1);
      local_c._2_2_ = (short)((uint)*(undefined4 *)(param_2 + 1) >> 0x10);
      local_c._0_2_ = (short)*(undefined4 *)(param_2 + 1);
      local_c = (uint *)CONCAT22(local_c._2_2_ + -1,(short)local_c);
      puVar4 = (uint *)FUN_004b3842(local_c);
      local_8._2_2_ = (short)((uint)puVar4 >> 0x10);
      puVar2 = puVar4;
      puVar3 = local_1c;
      sVar1 = local_8._2_2_;
      while (local_1c = puVar3, local_8 = puVar2, sVar1 != 0) {
        local_c._0_2_ = (short)puVar4;
        if (param_2[3] <= (short)local_c) {
          if ((short)local_c != param_2[3]) {
            return;
          }
          local_c._2_2_ = (short)((uint)puVar4 >> 0x10);
          if (param_2[4] < local_c._2_2_) {
            return;
          }
        }
        local_c = puVar4;
        puVar6 = (undefined4 *)FUN_0041701e(puVar4);
        if (*(char *)((int)puVar6 + 0xe) != '\0') {
          if (((*(byte *)((int)puVar6 + 0xd) & 2) != 0) &&
             (*(int *)(*(short *)(*param_2 * 0x18 + 8 + *(int *)*DAT_0052d490) * 0x168 + -0x22 +
                      *DAT_0052a134) != 0)) {
            FUN_0045fa47((int)local_168,param_2,local_c,puVar6);
          }
          local_18 = (int)*(char *)((int)puVar6 + 0xe);
          local_10 = FUN_00417704(local_c,1,0,0);
          local_8 = (uint *)*puVar6;
          local_14 = 0;
          if (local_8 != (uint *)0x0) {
            if (param_3 != '\0') {
              FUN_004fb68f(local_8,0,(void *)0x0,0);
              FUN_004fb68f(local_8,5,(void *)0x0,0);
              FUN_004fb68f(local_8,6,(void *)0x0,0);
              FUN_004fb68f(local_8,7,(void *)0x0,0);
              FUN_004fb68f(local_8,0xb,(void *)0x0,0);
              FUN_004fb68f(local_8,4,(void *)0x0,0);
            }
            local_14 = FUN_005038a0(local_8);
          }
          DAT_0052e600 = FUN_004257e3((int)param_1,puVar6[1],local_10 + local_14 + 0xc);
          if (DAT_0052e600 != 0) {
            return;
          }
          local_28 = local_18;
          local_24 = local_14;
          local_20 = local_10;
          FUN_0041002a((undefined1 *)&local_28);
          FUN_0041002a((undefined1 *)&local_20);
          FUN_0041002a((undefined1 *)&local_24);
          DAT_0052e600 = FUN_00425835((int)param_1,&local_28,0xc);
          if (DAT_0052e600 != 0) {
            return;
          }
          sVar1 = 0;
          if (0 < (int)local_14) {
            FUN_0041545d(local_8);
            FUN_005038de(local_8);
            DAT_0052e600 = FUN_00425835((int)param_1,*local_8,local_14);
            FUN_00503904(local_8);
            FUN_0041528a(local_8);
            sVar1 = DAT_0052e600;
            if (DAT_0052e600 != 0) {
              return;
            }
          }
          DAT_0052e600 = sVar1;
          FUN_00417704(local_c,2,local_50,0);
          if (DAT_0052e600 != 0) {
            return;
          }
          FUN_0042595a((int)param_1);
          if (DAT_0052e600 != 0) {
            return;
          }
        }
        puVar4 = (uint *)FUN_004b3842(local_c);
        local_1c._2_2_ = (short)((uint)puVar4 >> 0x10);
        puVar2 = local_8;
        puVar3 = puVar4;
        sVar1 = local_1c._2_2_;
      }
    }
  }
  return;
}


