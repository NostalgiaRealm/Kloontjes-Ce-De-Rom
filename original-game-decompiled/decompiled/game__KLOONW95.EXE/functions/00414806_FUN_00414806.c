
/* ==== FUN_00414806 @ 00414806 ==== 
 * signature: short __stdcall FUN_00414806(short param_1, short param_2, char param_3, char * param_4)
 * body: 00414806-00414918
 */

short FUN_00414806(short param_1,short param_2,char param_3,char *param_4)

{
  short sVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  uint *puVar5;
  uint local_c;
  char local_5;
  
  sVar1 = 0;
  puVar5 = (uint *)0x0;
  local_5 = '\x01';
  piVar2 = (int *)FUN_0043ac8d(&local_c);
  uVar3 = FUN_004e6bb2(*(int **)(DAT_0052e60a + 8));
  if ((char)uVar3 == '\0') {
    puVar5 = FUN_004bf801();
    if ((puVar5 == (uint *)0x0) || (piVar2 == (int *)0x0)) {
      sVar1 = -0x6c;
    }
    else {
      if (param_2 != 0) {
        if ((param_2 != param_1) || (*(short *)(DAT_0052e60a + 0x5f1a) != param_1)) {
          FUN_0043ac4b(piVar2,*(uint **)(DAT_0052e60a + 8));
          do {
            do {
              uVar3 = FUN_0043af68((int)piVar2);
              if ((char)uVar3 != '\0') goto LAB_004148d9;
              FUN_0043b1d1(piVar2);
              if (param_2 < *(short *)((int)piVar2 + 0x5f1a)) goto LAB_004148d9;
            } while (*(short *)((int)piVar2 + 0x5f1a) < param_1);
            uVar4 = FUN_004145ec(puVar5,(uint *)0x0,(int)(piVar2 + 6),piVar2 + 3000);
            local_5 = (char)uVar4;
          } while (local_5 != '\0');
          goto LAB_004148ef;
        }
        uVar4 = FUN_004145ec(puVar5,(uint *)0x0,DAT_0052e60a + 0x18,(int *)(DAT_0052e60a + 12000));
        local_5 = (char)uVar4;
        if (local_5 == '\0') goto LAB_004148ef;
      }
LAB_004148d9:
      sVar1 = FUN_004146ce((int *)puVar5,param_3,&local_5);
    }
  }
LAB_004148ef:
  if (puVar5 != (uint *)0x0) {
    FUN_004eb823(puVar5);
  }
  if (piVar2 != (int *)0x0) {
    FUN_0043aca2(local_c);
  }
  *param_4 = local_5;
  return sVar1;
}


