
/* ==== FUN_004d32b3 @ 004d32b3 ==== 
 * signature: bool __stdcall FUN_004d32b3(ushort param_1, ushort param_2)
 * body: 004d32b3-004d36e2
 */

bool FUN_004d32b3(ushort param_1,ushort param_2)

{
  ushort *puVar1;
  bool bVar2;
  bool bVar3;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  ushort local_c;
  ushort local_a;
  ushort local_8;
  ushort local_6;
  
  bVar3 = true;
  if (((((short)param_1 < 0) || ((short)param_2 < 0)) || (DAT_00535548 <= (short)param_1)) ||
     (DAT_00535530 <= (short)param_2)) {
    bVar3 = false;
  }
  else {
    bVar2 = FUN_004d3250(param_1,param_2);
    if (CONCAT31(extraout_var,bVar2) != 0) {
      if (DAT_00535534 < 999) {
        if ((-1 < (short)param_2 + 1) && ((short)param_2 + 1 < (int)DAT_00535530)) {
          *DAT_00535540 = param_2;
          DAT_00535540[1] = param_1;
          DAT_00535540[2] = param_1;
          DAT_00535540[3] = 1;
          DAT_00535540 = DAT_00535540 + 4;
          DAT_00535534 = DAT_00535534 + 1;
        }
      }
      else {
        DAT_0053553c = 1;
      }
      if (DAT_00535534 < 999) {
        if ((-1 < (short)param_2) && ((short)param_2 < DAT_00535530)) {
          *DAT_00535540 = param_2 + 1;
          DAT_00535540[1] = param_1;
          DAT_00535540[2] = param_1;
          DAT_00535540[3] = 0xffff;
          DAT_00535540 = DAT_00535540 + 4;
          DAT_00535534 = DAT_00535534 + 1;
        }
      }
      else {
        DAT_0053553c = 1;
      }
      if (0 < DAT_00535534) {
        param_1 = local_8;
        if (DAT_00535534 < 1) goto joined_r0x004d3442;
        do {
          puVar1 = DAT_00535540;
          DAT_00535540 = DAT_00535540 + -4;
          DAT_00535534 = DAT_00535534 + -1;
          local_6 = puVar1[-1];
          param_1 = puVar1[-3];
          param_2 = *DAT_00535540 + local_6;
          local_a = puVar1[-2];
          local_8 = param_1;
joined_r0x004d3442:
          while ((-1 < (short)param_1 &&
                 (bVar3 = FUN_004d3250(param_1,param_2), CONCAT31(extraout_var_00,bVar3) != 0))) {
            *DAT_0053554c = *DAT_0053554c | 0x80U >> ((byte)param_1 & 7);
            param_1 = param_1 - 1;
          }
          if ((short)local_8 <= (short)param_1) goto joined_r0x004d35ae;
          local_c = param_1 + 1;
          if ((short)local_c < (short)local_8) {
            if (DAT_00535534 < 999) {
              if ((-1 < (int)(short)param_2 - (int)(short)local_6) &&
                 ((int)(short)param_2 - (int)(short)local_6 < (int)DAT_00535530)) {
                *DAT_00535540 = param_2;
                DAT_00535540[1] = local_c;
                DAT_00535540[2] = local_8 - 1;
                DAT_00535540[3] = -local_6;
                DAT_00535540 = DAT_00535540 + 4;
                DAT_00535534 = DAT_00535534 + 1;
              }
            }
            else {
              DAT_0053553c = 1;
            }
          }
          param_1 = local_8 + 1;
          do {
            if ((short)param_1 < DAT_00535548) {
              do {
                bVar3 = FUN_004d3250(param_1,param_2);
                if (CONCAT31(extraout_var_02,bVar3) == 0) break;
                *DAT_0053554c = *DAT_0053554c | 0x80U >> ((byte)param_1 & 7);
                param_1 = param_1 + 1;
              } while ((short)param_1 < DAT_00535548);
            }
            if (DAT_00535534 < 999) {
              if ((-1 < (int)(short)param_2 + (int)(short)local_6) &&
                 ((int)(short)param_2 + (int)(short)local_6 < (int)DAT_00535530)) {
                *DAT_00535540 = param_2;
                DAT_00535540[1] = local_c;
                DAT_00535540[2] = param_1 - 1;
                DAT_00535540[3] = local_6;
                DAT_00535540 = DAT_00535540 + 4;
                DAT_00535534 = DAT_00535534 + 1;
              }
            }
            else {
              DAT_0053553c = 1;
            }
            if ((short)local_a + 1 < (int)(short)param_1) {
              if (DAT_00535534 < 999) {
                if ((-1 < (int)(short)param_2 - (int)(short)local_6) &&
                   ((int)(short)param_2 - (int)(short)local_6 < (int)DAT_00535530)) {
                  *DAT_00535540 = param_2;
                  DAT_00535540[1] = local_a + 1;
                  DAT_00535540[2] = param_1 - 1;
                  DAT_00535540[3] = -local_6;
                  DAT_00535540 = DAT_00535540 + 4;
                  DAT_00535534 = DAT_00535534 + 1;
                }
              }
              else {
                DAT_0053553c = 1;
              }
            }
joined_r0x004d35ae:
            do {
              local_c = param_1 + 1;
              param_1 = local_c;
              if ((short)local_a < (short)local_c) break;
              bVar3 = FUN_004d3250(local_c,param_2);
            } while (CONCAT31(extraout_var_01,bVar3) == 0);
          } while ((short)local_c <= (short)local_a);
        } while (0 < DAT_00535534);
      }
      bVar3 = DAT_0053553c == 0;
    }
  }
  return bVar3;
}


