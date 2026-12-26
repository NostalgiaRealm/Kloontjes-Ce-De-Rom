
/* ==== FUN_1000250d @ 1000250d ==== 
 * signature: undefined __cdecl FUN_1000250d(int * param_1, int param_2)
 * body: 1000250d-1000275a
 */

void __cdecl FUN_1000250d(int *param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int local_2c;
  int local_28;
  int local_24;
  uint local_20;
  uint local_1c;
  int local_18;
  undefined2 local_14;
  undefined2 local_12;
  byte local_10;
  char local_f;
  char local_e;
  undefined1 local_7;
  undefined1 local_6;
  undefined1 local_5;
  
  uVar2 = (**(code **)(param_1[1] + 8))(param_1,1,0x100,3);
  *(undefined4 *)(param_2 + 0x24) = uVar2;
  iVar3 = FUN_10003909(*(int **)(param_2 + 0x10),&local_14,6);
  if (iVar3 != 6) {
    *(undefined4 *)(*param_1 + 0x14) = 0x3f8;
    (**(code **)*param_1)(param_1);
  }
  if ((((char)local_14 != 'G') || (local_14._1_1_ != 'I')) || ((char)local_12 != 'F')) {
    *(undefined4 *)(*param_1 + 0x14) = 0x3f8;
    (**(code **)*param_1)(param_1);
  }
  if ((local_12._1_1_ != '8') ||
     (((local_10 != 0x37 || (local_f != 'a')) && ((local_10 != 0x39 || (local_f != 'a')))))) {
    iVar3 = *param_1;
    *(int *)(iVar3 + 0x18) = (int)local_12._1_1_;
    *(int *)(iVar3 + 0x1c) = (int)(char)local_10;
    *(int *)(iVar3 + 0x20) = (int)local_f;
    *(undefined4 *)(*param_1 + 0x14) = 0x3fa;
    (**(code **)(*param_1 + 4))(param_1,1);
  }
  iVar3 = FUN_10003909(*(int **)(param_2 + 0x10),&local_14,7);
  if (iVar3 != 7) {
    *(undefined4 *)(*param_1 + 0x14) = 10;
    (**(code **)*param_1)(param_1);
  }
  local_20 = (uint)local_14;
  local_1c = (uint)local_12;
  local_18 = 2 << (local_10 & 7);
  if ((local_e != '\0') && (local_e != '1')) {
    *(undefined4 *)(*param_1 + 0x14) = 0x3fc;
    (**(code **)(*param_1 + 4))(param_1,1);
  }
  if ((local_10 & 0x80) != 0) {
    iVar3 = 0;
    piVar1 = *(int **)(param_2 + 0x24);
    if (0 < local_18) {
      do {
        local_7 = 0;
        (**(code **)(**(int **)(param_2 + 0x10) + 0x14))
                  (*(int **)(param_2 + 0x10),&local_7,1,&local_2c);
        if (local_2c == 1) {
          *(undefined1 *)(*piVar1 + iVar3) = local_7;
        }
        else {
          *(undefined1 *)(*piVar1 + iVar3) = 0;
        }
        local_6 = 0;
        (**(code **)(**(int **)(param_2 + 0x10) + 0x14))
                  (*(int **)(param_2 + 0x10),&local_6,1,&local_28);
        if (local_28 == 1) {
          *(undefined1 *)(piVar1[1] + iVar3) = local_6;
        }
        else {
          *(undefined1 *)(piVar1[1] + iVar3) = 0;
        }
        local_5 = 0;
        (**(code **)(**(int **)(param_2 + 0x10) + 0x14))
                  (*(int **)(param_2 + 0x10),&local_5,1,&local_24);
        if (local_24 == 1) {
          *(undefined1 *)(piVar1[2] + iVar3) = local_5;
        }
        else {
          *(undefined1 *)(piVar1[2] + iVar3) = 0;
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < local_18);
    }
  }
  param_1[7] = local_20;
  param_1[8] = local_1c;
  iVar3 = *param_1;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xc] = 2;
  param_1[0xb] = 3;
  param_1[0x10] = 8;
  *(uint *)(iVar3 + 0x18) = local_20;
  *(uint *)(iVar3 + 0x1c) = local_1c;
  *(int *)(iVar3 + 0x20) = local_18;
  *(undefined4 *)(*param_1 + 0x14) = 0x3f9;
  (**(code **)(*param_1 + 4))(param_1,1);
  return;
}


