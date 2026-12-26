
/* ==== FUN_0044db35 @ 0044db35 ==== 
 * signature: short __stdcall FUN_0044db35(int * param_1)
 * body: 0044db35-0044dc2f
 */

short FUN_0044db35(int *param_1)

{
  short sVar1;
  int iVar2;
  
  iVar2 = FUN_00504780(param_1,(int *)&DAT_00523d48);
  if (iVar2 == 0) {
    iVar2 = FUN_00504780(param_1,(int *)&DAT_00523a58);
    if (iVar2 == 0) {
      iVar2 = FUN_00504780(param_1,(int *)&DAT_00523a68);
      if (iVar2 == 0) {
        iVar2 = FUN_00504780(param_1,(int *)&DAT_00523a78);
        if (iVar2 == 0) {
          iVar2 = FUN_00504780(param_1,(int *)&DAT_00523a88);
          if (iVar2 == 0) {
            iVar2 = FUN_00504780(param_1,(int *)&DAT_00523aa8);
            if (iVar2 == 0) {
              iVar2 = FUN_00504780(param_1,(int *)&DAT_00523ab8);
              if (iVar2 == 0) {
                iVar2 = FUN_00504780(param_1,(int *)&DAT_00523ac8);
                if (iVar2 == 0) {
                  iVar2 = FUN_00504780(param_1,(int *)&DAT_00523a98);
                  if (iVar2 == 0) {
                    iVar2 = FUN_00504780(param_1,(int *)&DAT_00523ad8);
                    sVar1 = 0xb;
                    if (iVar2 == 0) {
                      iVar2 = FUN_00504780(param_1,(int *)&DAT_00523ae8);
                      sVar1 = (-(ushort)(iVar2 == 0) & 0xfffe) + 0xc;
                    }
                  }
                  else {
                    sVar1 = 9;
                  }
                }
                else {
                  sVar1 = 8;
                }
              }
              else {
                sVar1 = 7;
              }
            }
            else {
              sVar1 = 6;
            }
          }
          else {
            sVar1 = 5;
          }
        }
        else {
          sVar1 = 4;
        }
      }
      else {
        sVar1 = 3;
      }
    }
    else {
      sVar1 = 2;
    }
  }
  else {
    sVar1 = 1;
  }
  return sVar1;
}


