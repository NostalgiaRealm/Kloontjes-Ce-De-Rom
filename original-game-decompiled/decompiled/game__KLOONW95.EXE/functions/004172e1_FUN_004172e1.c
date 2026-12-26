
/* ==== FUN_004172e1 @ 004172e1 ==== 
 * signature: undefined __stdcall FUN_004172e1(uint param_1, ushort param_2)
 * body: 004172e1-00417454
 */

void FUN_004172e1(uint param_1,ushort param_2)

{
  bool bVar1;
  undefined1 uVar2;
  undefined3 extraout_var;
  int iVar3;
  ushort uVar4;
  
  uVar4 = param_2;
  if ((param_2 & 0x2000) == 0) {
    if (0 < (short)param_1) {
      if ((((short)param_1 <= *(short *)(*(int *)*DAT_0052d490 + 8)) && (0xffff < (int)param_1)) &&
         (param_1._2_2_ <=
          *(short *)(*(short *)((short)param_1 * 0x18 + 8 + *(int *)*DAT_0052d490) * 0x168 + 0xe +
                    *DAT_0052a134))) {
        FUN_0041647a(param_1);
      }
    }
  }
  else {
    uVar4 = param_2 & 0xdfff;
  }
  if ((uVar4 & 0xd) != 0) {
    FUN_0044e1b1(2,&param_1);
  }
  if (0 < (short)param_1) {
    if ((((short)param_1 <= *(short *)(*(int *)*DAT_0052d490 + 8)) && (0 < param_1._2_2_)) &&
       (param_1._2_2_ <=
        *(short *)(*(short *)((short)param_1 * 0x18 + 8 + *(int *)*DAT_0052d490) * 0x168 + 0xe +
                  *DAT_0052a134))) {
      bVar1 = FUN_0041717c(param_1,0);
      if (CONCAT31(extraout_var,bVar1) == 0) {
        if ((uVar4 & 1) == 0) {
          FUN_00416f81((short)param_1);
        }
        else {
          uVar2 = FUN_004be0dd(2);
          FUN_00416f81((short)param_1);
          FUN_004be0dd(uVar2);
        }
        DAT_0052e5c0 = 1;
        FUN_00431ea1(param_1,0x13,(int)(short)uVar4);
        if (0 < (short)param_1) {
          if ((((short)param_1 <= *(short *)(*(int *)*DAT_0052d490 + 8)) && (0 < param_1._2_2_)) &&
             ((param_1._2_2_ <=
               *(short *)(*(short *)((short)param_1 * 0x18 + 8 + *(int *)*DAT_0052d490) * 0x168 +
                          0xe + *DAT_0052a134) && (uVar4 != 0)))) {
            iVar3 = FUN_0041701e(param_1);
            *(ushort *)(iVar3 + 0xc) = *(ushort *)(iVar3 + 0xc) | uVar4;
          }
        }
      }
    }
  }
  return;
}


