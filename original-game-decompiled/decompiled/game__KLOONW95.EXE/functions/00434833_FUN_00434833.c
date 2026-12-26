
/* ==== FUN_00434833 @ 00434833 ==== 
 * signature: uint __stdcall FUN_00434833(int * param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 00434833-0043498d
 */

uint FUN_00434833(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  undefined2 extraout_var;
  uint uVar4;
  undefined4 unaff_EBX;
  undefined4 uVar5;
  char *pcVar6;
  undefined4 *puVar7;
  bool bVar8;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  pcVar6 = (char *)(DAT_0052e60a + 0x1038);
  puVar7 = (undefined4 *)(DAT_0052e60a + 0x1b78);
  if ((((param_2 == 0) && (param_3 == 0)) && (param_4 == 0)) && (param_5 == 0)) {
    uVar4 = 1;
  }
  else {
    uVar5 = CONCAT22((short)((uint)unaff_EBX >> 0x10),6);
    FUN_004dece3((undefined2 *)&local_c,0,0,0,0);
    do {
      uVar2 = (ushort)uVar5;
      if ((short)uVar2 < 0x80) {
        bVar8 = (*(uint *)((int)&param_2 + (int)((short)(uVar2 & 0xffe7) >> 3)) &
                1 << ((byte)uVar5 & 0x1f)) != 0;
      }
      else {
        bVar8 = false;
      }
      if ((bVar8) && (*pcVar6 == '\x10')) {
        iVar3 = FUN_004eb950(param_1,(int)*(short *)(pcVar6 + 4) << 0x10 |
                                     (int)*(short *)(pcVar6 + 6));
        if (iVar3 != 0) {
          local_14 = *puVar7;
          local_10 = puVar7[1];
          uVar1 = FUN_004dc388((ushort *)&local_c);
          if ((char)uVar1 == '\0') {
            FUN_004dedb6((short *)&local_c,(short *)&local_14,(short *)&local_c);
          }
          else {
            local_c = *puVar7;
            local_8 = puVar7[1];
          }
          FUN_00431b01(uVar5,0xc);
          local_14 = *puVar7;
          local_10 = puVar7[1];
          if (*(char *)(DAT_0052e60a + 0x5f30) != '\0') {
            FUN_004dd7d4((short *)&local_14,(short *)(DAT_0052e60a + 0x510e),
                         (short *)(DAT_0052e60a + 0x5116));
          }
          FUN_004dedb6((short *)&local_c,(short *)&local_14,(short *)&local_c);
        }
      }
      uVar5 = CONCAT22((short)((uint)uVar5 >> 0x10),uVar2 + 1);
      pcVar6 = pcVar6 + 0x18;
      puVar7 = puVar7 + 2;
    } while ((short)(uVar2 + 1) < 0x7e);
    uVar2 = FUN_004dc388((ushort *)&local_c);
    uVar4 = CONCAT22(extraout_var,uVar2);
    if ((char)uVar2 == '\0') {
      uVar4 = FUN_00433792(&local_c);
    }
    uVar4 = uVar4 & 0xffffff00;
  }
  return uVar4;
}


