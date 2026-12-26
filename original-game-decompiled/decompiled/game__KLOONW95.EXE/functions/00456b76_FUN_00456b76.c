
/* ==== FUN_00456b76 @ 00456b76 ==== 
 * signature: undefined __stdcall FUN_00456b76(short * param_1)
 * body: 00456b76-00456c56
 */

void FUN_00456b76(short *param_1)

{
  int iVar1;
  short sVar2;
  
  if ((*param_1 != 4) || ((*DAT_005373ec & 0x10) != 0)) {
    if (0x3f < DAT_00532f48) {
      sVar2 = 0x10;
      do {
        FUN_00456ab5(*(int **)(DAT_0053733c + 2));
        sVar2 = sVar2 + -1;
      } while (sVar2 != 0);
      FUN_004b7bb3(1);
    }
    sVar2 = 0;
    do {
      if ((&DAT_00532f54)[sVar2 * 0xb] == -1) {
        if (*(int *)(DAT_0053733c + 2) == 0) {
          *(int *)(DAT_0053733c + 2) = (int)(&DAT_00532f50 + sVar2 * 0x16);
          *(undefined **)(DAT_0053733c + 6) = &DAT_00532f50 + sVar2 * 0x16;
        }
        else {
          **(undefined4 **)(DAT_0053733c + 6) = &DAT_00532f50 + sVar2 * 0x16;
          *(undefined **)(DAT_0053733c + 6) = &DAT_00532f50 + sVar2 * 0x16;
        }
        iVar1 = sVar2 * 0x16;
        (&DAT_00532f54)[sVar2 * 0xb] = 1;
        *(undefined4 *)(&DAT_00532f50 + iVar1) = 0;
        *(undefined4 *)(&DAT_00532f56 + iVar1) = *(undefined4 *)param_1;
        *(undefined4 *)(iVar1 + 0x532f5a) = *(undefined4 *)(param_1 + 2);
        *(undefined4 *)(iVar1 + 0x532f5e) = *(undefined4 *)(param_1 + 4);
        *(undefined4 *)(iVar1 + 0x532f62) = *(undefined4 *)(param_1 + 6);
        DAT_00532f48 = DAT_00532f48 + 1;
        DAT_00536f8e = DAT_00536f8e |
                       (ushort)*(undefined4 *)
                                (&DAT_00525458 + (uint)*(ushort *)(&DAT_00532f56 + iVar1) * 4);
        return;
      }
      sVar2 = sVar2 + 1;
    } while (sVar2 < 0x40);
  }
  return;
}


