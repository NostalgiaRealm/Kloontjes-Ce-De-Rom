
/* ==== FUN_00479bac @ 00479bac ==== 
 * signature: undefined __stdcall FUN_00479bac(int * param_1, int * param_2)
 * body: 00479bac-00479c60
 */

void FUN_00479bac(int *param_1,int *param_2)

{
  ushort *puVar1;
  int iVar2;
  undefined8 uVar3;
  int local_10;
  int local_c;
  ushort local_6;
  
  if (param_1 != (int *)0x0) {
    if ((short)DAT_00534982 < 2) {
      FUN_004816f0(0x19);
    }
    else {
      iVar2 = *DAT_00534972 + (short)DAT_00534982 * -8 + DAT_0053497a;
      uVar3 = FUN_00479a8c(*(int *)(iVar2 + 8),*(int *)(iVar2 + 0xc));
      if (DAT_00534a02 == 0) {
        puVar1 = FUN_004722e5(*(uint **)(*param_1 + 8),(ushort)((ulonglong)uVar3 >> 0x20),'\x01',
                              &local_6);
        if (puVar1 != (ushort *)0x0) {
          local_10 = *(int *)puVar1;
          local_c = *(int *)(puVar1 + 2);
          if ((1 << ((byte)local_10 & 0x1f) & 0x262U) == 0) {
            if (local_10 == 2) {
              local_10 = 4;
            }
          }
          else {
            FUN_0048262f(&local_10);
          }
          *param_2 = local_10;
          param_2[1] = local_c;
        }
      }
    }
  }
  return;
}


