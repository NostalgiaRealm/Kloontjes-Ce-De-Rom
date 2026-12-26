
/* ==== FUN_1000bec0 @ 1000bec0 ==== 
 * signature: undefined __fastcall FUN_1000bec0(int * param_1)
 * body: 1000bec0-1000c057
 */

void __fastcall FUN_1000bec0(int *param_1)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_1[2] == 0) {
    FUN_10006d90();
  }
  else {
    if (param_1[0xb] != 0) {
      local_8 = 6;
      iVar1 = (**(code **)(*param_1 + 0x48))(0,&local_8);
      if (iVar1 == 0) {
        FUN_10006d90();
      }
    }
    if (param_1[3] != 0) {
      local_c = 3;
      (**(code **)(*param_1 + 0x48))(0,&local_c);
    }
    if (param_1[4] != 0) {
      local_10 = 2;
      (**(code **)(*param_1 + 0x48))(0,&local_10);
    }
    if (param_1[5] != 0) {
      local_14 = 1;
      (**(code **)(*param_1 + 0x48))(0,&local_14);
    }
    if (param_1[6] != 0) {
      local_18 = 4;
      (**(code **)(*param_1 + 0x48))(0,&local_18);
    }
    if (param_1[7] != 0) {
      local_1c = 5;
      (**(code **)(*param_1 + 0x48))(0,&local_1c);
    }
    SetStretchBltMode((HDC)param_1[2],param_1[9]);
    SetTextColor((HDC)param_1[2],param_1[8]);
    SetROP2((HDC)param_1[2],param_1[10]);
  }
  FUN_1000bbbe((int)param_1);
  return;
}


