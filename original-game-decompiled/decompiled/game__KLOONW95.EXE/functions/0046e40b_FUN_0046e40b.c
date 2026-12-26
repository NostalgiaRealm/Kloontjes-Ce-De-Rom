
/* ==== FUN_0046e40b @ 0046e40b ==== 
 * signature: undefined4 __stdcall FUN_0046e40b(char param_1, ushort param_2, undefined2 * param_3, short * param_4, int param_5)
 * body: 0046e40b-0046e57a
 */

uint FUN_0046e40b(char param_1,ushort param_2,undefined2 *param_3,short *param_4,int param_5)

{
  ushort *puVar1;
  undefined4 uVar2;
  
  puVar1 = FUN_004722e5(DAT_00534904,param_2,'\0',(ushort *)0x0);
  if (puVar1 == (ushort *)0x0) {
    puVar1 = FUN_004722e5(DAT_00534944,param_2,'\0',(ushort *)0x0);
    if (puVar1 == (ushort *)0x0) {
      puVar1 = FUN_004722e5(DAT_00534908,param_2,'\0',(ushort *)0x0);
      if (puVar1 == (ushort *)0x0) {
        puVar1 = FUN_004722e5(DAT_0053493c,param_2,'\0',(ushort *)0x0);
        if (puVar1 == (ushort *)0x0) {
          puVar1 = FUN_004722e5(DAT_00534940,param_2,'\0',(ushort *)0x0);
          if (puVar1 == (ushort *)0x0) {
            if ((*(uint *)(*DAT_005348f0 + 0x26) & 4) == 0) {
              if ((*(uint *)(*DAT_005348f0 + 0x26) & 8) != 0) {
                *param_3 = 0;
                goto LAB_0046e4f4;
              }
              if (param_1 == '\0') {
                if (DAT_0053496f != '\0') {
                  param_5 = 1;
                }
                if (param_5 == 0) {
                  param_5 = FUN_00470db9(0x1a);
                  goto LAB_0046e574;
                }
                if (param_5 != 1) goto LAB_0046e574;
                puVar1 = FUN_004722e5(DAT_00534940,param_2,'\x01',(ushort *)0x0);
                if (puVar1 == (ushort *)0x0) {
                  param_5 = FUN_00470db9(1);
                  goto LAB_0046e574;
                }
                puVar1[0] = 4;
                puVar1[1] = 0;
                *(int *)(puVar1 + 2) = (int)DAT_00534924;
                DAT_00534924 = DAT_00534924 + 1;
                *param_3 = 5;
                goto LAB_0046e567;
              }
            }
            *param_3 = 1;
LAB_0046e4f4:
            uVar2 = FUN_00481e0c(param_2);
            *param_4 = (short)uVar2;
            return CONCAT31((int3)((uint)uVar2 >> 8),1);
          }
          *param_3 = 5;
        }
        else {
          *param_3 = 4;
        }
LAB_0046e567:
        param_5 = CONCAT22((short)((uint)*(undefined4 *)(puVar1 + 2) >> 0x10),
                           (short)*(undefined4 *)(puVar1 + 2) << 3);
      }
      else {
        *param_3 = 2;
        param_5 = FUN_00481e0c(param_2);
      }
    }
    else {
      *param_3 = 2;
      param_5 = FUN_00481e0c(param_2);
    }
  }
  else {
    *param_3 = 3;
    param_5 = FUN_00481e0c(param_2);
  }
  *param_4 = (short)param_5;
LAB_0046e574:
  return param_5 & 0xffffff00;
}


