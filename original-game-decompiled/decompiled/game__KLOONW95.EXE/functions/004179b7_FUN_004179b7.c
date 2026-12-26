
/* ==== FUN_004179b7 @ 004179b7 ==== 
 * signature: undefined __stdcall FUN_004179b7(int * param_1, uint param_2, int * param_3, int param_4)
 * body: 004179b7-00417a29
 */

void FUN_004179b7(int *param_1,uint param_2,int *param_3,int param_4)

{
  int iVar1;
  uint *puVar2;
  
  iVar1 = *param_1;
  puVar2 = FUN_00417873(param_1,param_2,param_3,param_4);
  *(uint **)(iVar1 + 0x14) = puVar2;
  if ((DAT_0052e600 != 0x1f6) && (DAT_0052e600 != -0x6c)) {
    if (puVar2 == (uint *)0x0) {
      if (DAT_0052e600 == 0) {
        DAT_0052e600 = 0x10;
      }
      if ((DAT_0052e600 != 0x10) && (DAT_0052e600 != -0x6c)) {
        *(undefined1 *)(iVar1 + 0xe) = 0;
      }
    }
    else if (param_4 != 2) {
      FUN_004a7d82((int)puVar2);
    }
  }
  return;
}


