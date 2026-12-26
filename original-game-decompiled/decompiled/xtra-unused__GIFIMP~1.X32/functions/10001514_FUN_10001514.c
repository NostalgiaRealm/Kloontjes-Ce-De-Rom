
/* ==== FUN_10001514 @ 10001514 ==== 
 * signature: uint __stdcall FUN_10001514(void)
 * body: 10001514-100015ce;100015e5-100016dd
 */

uint FUN_10001514(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int *piVar6;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004a20();
  piVar1 = *(int **)(unaff_EBP + 0x14);
  *(undefined4 *)(unaff_EBP + -0x10) = 0;
  if ((((piVar1 == (int *)0x0) || (DAT_10010184 != '\0')) || (*(int *)(unaff_EBP + 0x10) == 0)) ||
     (DAT_10010180 != *(int *)(unaff_EBP + 0xc))) {
    uVar5 = 0x80040001;
  }
  else {
    DAT_1000f120 = 0;
    if (DAT_10010188 == (undefined4 *)0x0) {
      iVar3 = FUN_10004a10(0xa08);
      *(int *)(unaff_EBP + -0x18) = iVar3;
      *(undefined4 *)(unaff_EBP + -4) = 0;
      puVar4 = (undefined4 *)0x0;
      if (iVar3 != 0) {
        puVar4 = (undefined4 *)FUN_10001de3(iVar3);
      }
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      DAT_10010188 = puVar4;
    }
    uVar5 = FUN_10001ec0(DAT_10010188);
    if (uVar5 == 0) {
      FUN_100020da(DAT_10010188);
      DAT_10010184 = '\x01';
      if (DAT_1000f120 == 0) {
        FID_conflict___mbscpy(*(char **)(unaff_EBP + 0x10),s_Frame_0_1000f070);
        piVar6 = (int *)(*(int *)(unaff_EBP + 8) + 4);
        uVar5 = (**(code **)(**(int **)(*piVar6 + 8) + 0xc))
                          (*(int **)(*piVar6 + 8),&DAT_1000d240,&DAT_1000d300,unaff_EBP + -0x10);
        if (uVar5 == 0) {
          if (*piVar1 == 0) {
            uVar5 = (**(code **)(**(int **)(unaff_EBP + -0x10) + 0xc))
                              (*(undefined4 *)(unaff_EBP + -0x10),piVar1);
            if (uVar5 != 0) {
              (**(code **)(**(int **)(unaff_EBP + -0x10) + 8))(*(undefined4 *)(unaff_EBP + -0x10));
              goto LAB_100016cb;
            }
          }
          (**(code **)(**(int **)(unaff_EBP + -0x10) + 8))(*(undefined4 *)(unaff_EBP + -0x10));
          *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(*piVar6 + 0xa9c);
          uVar5 = (**(code **)(*(int *)*piVar1 + 0x18))
                            ((int *)*piVar1,3,unaff_EBP + -0x14,4,s_PixelFormat_XOffset_1000f05c);
          if (uVar5 == 0) {
            piVar2 = (int *)*piVar1;
            *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(*piVar6 + 0xaa0);
            uVar5 = (**(code **)(*piVar2 + 0x18))
                              (piVar2,3,unaff_EBP + -0x14,4,s_PixelFormat_YOffset_1000f048);
            if (uVar5 == 0) {
              *(int *)(unaff_EBP + -0x14) = DAT_10010180;
              uVar5 = (**(code **)(*(int *)*piVar1 + 0x18))
                                ((int *)*piVar1,3,unaff_EBP + -0x14,4,
                                 s_PixelFormat_FrameNumber_1000f030);
              uVar5 = (uVar5 == 0) - 1 & uVar5;
            }
          }
        }
      }
      else {
        uVar5 = 0x800412ca;
      }
    }
  }
LAB_100016cb:
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar5;
}


