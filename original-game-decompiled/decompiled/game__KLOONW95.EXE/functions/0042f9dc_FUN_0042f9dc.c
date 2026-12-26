
/* ==== FUN_0042f9dc @ 0042f9dc ==== 
 * signature: undefined4 __stdcall FUN_0042f9dc(HWND param_1, short param_2, int * param_3)
 * body: 0042f9dc-0042fadc
 */

undefined4 FUN_0042f9dc(HWND param_1,short param_2,int *param_3)

{
  bool bVar1;
  undefined3 extraout_var;
  short *psVar2;
  uint uVar3;
  short sVar4;
  undefined4 uVar5;
  short *psVar6;
  short local_20 [4];
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  undefined4 *local_c;
  uint *local_8;
  
  uVar5 = 0;
  bVar1 = FUN_0043ef4b(param_1,&local_10,(undefined2 *)0x0);
  if ((CONCAT31(extraout_var,bVar1) == 0) ||
     ((*(byte *)(**(int **)(local_10 + 0x82) + 0x15) & 0x80) == 0)) {
    uVar5 = 0;
  }
  else {
    sVar4 = 1;
    local_c = *(undefined4 **)(local_10 + 0x9c);
    psVar6 = (short *)*local_c + 1;
    if (0 < *(short *)*local_c + 1) {
      do {
        if (sVar4 == param_2) {
          if (param_3 == (int *)0x0) {
            psVar2 = psVar6 + 2;
          }
          else {
            psVar2 = (short *)(*param_3 + 2);
          }
          local_18 = *(undefined4 *)psVar2;
          local_14 = *(undefined4 *)(psVar2 + 2);
        }
        if ((param_2 < sVar4) &&
           (uVar3 = FUN_004de7d0(psVar6 + 2,(short *)&local_18,local_20), (char)uVar3 != '\0')) {
          uVar5 = 1;
          if (param_3 == (int *)0x0) {
            return 1;
          }
          local_8 = (uint *)FUN_004d7612();
          FUN_004d76d0((int *)local_8,local_20);
          FUN_004d7543(param_3,(int *)local_8,param_3);
          FUN_004d7559(local_8);
        }
        sVar4 = sVar4 + 1;
        psVar6 = (short *)((int)psVar6 + (short)(*(byte *)((int)psVar6 + 0xd) + 1 & 0xfffe) + 0xe);
      } while ((int)sVar4 <= *(short *)*local_c + 1);
    }
  }
  return uVar5;
}


