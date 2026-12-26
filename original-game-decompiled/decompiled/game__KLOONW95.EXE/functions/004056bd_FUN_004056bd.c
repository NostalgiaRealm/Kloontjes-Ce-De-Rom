
/* ==== FUN_004056bd @ 004056bd ==== 
 * signature: undefined __stdcall FUN_004056bd(int * param_1, short param_2)
 * body: 004056bd-00405718
 */

void FUN_004056bd(int *param_1,short param_2)

{
  undefined4 uVar1;
  undefined1 local_38 [44];
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(int *)(*param_1 + 8) != 0) {
    uVar1 = FUN_00404bd1((int)local_38,param_1);
    if ((char)uVar1 != '\0') {
      local_c = *(undefined4 *)(DAT_0053180e + 0x10);
      local_8 = *(undefined4 *)(DAT_0053180e + 0x14);
      FUN_00433792(&local_c);
      if (param_2 != 0) {
        FUN_004f3ffb(param_2);
      }
      FUN_00404c91(param_1,(int)local_38);
    }
  }
  return;
}


