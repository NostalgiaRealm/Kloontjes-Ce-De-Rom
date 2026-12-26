
/* ==== FUN_10001d90 @ 10001d90 ==== 
 * signature: undefined4 __stdcall FUN_10001d90(int param_1, int param_2)
 * body: 10001d90-10001e9f
 */

undefined4 FUN_10001d90(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  uint local_10;
  uint local_c;
  uint local_8;
  uint local_4;
  
  if (*(int *)(param_2 + 8) < 1) {
    uVar2 = local_10 & 0xff;
  }
  else {
    uVar2 = thunk_FUN_10001390(&local_10,&local_c,&local_8,&local_4);
  }
  switch(*(undefined4 *)(param_2 + 8)) {
  case 0:
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    (**(code **)(*piVar1 + 0x58))(piVar1,DAT_1000c484,param_2 + 0xc);
    return 0;
  case 1:
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    (**(code **)(*piVar1 + 0x58))(piVar1,uVar2 & 0xff,param_2 + 0xc);
    return 0;
  case 2:
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    (**(code **)(*piVar1 + 0x58))(piVar1,local_10,param_2 + 0xc);
    return 0;
  case 3:
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    (**(code **)(*piVar1 + 0x58))(piVar1,local_c,param_2 + 0xc);
    return 0;
  case 4:
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    (**(code **)(*piVar1 + 0x58))(piVar1,local_8,param_2 + 0xc);
    return 0;
  case 5:
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x18);
    (**(code **)(*piVar1 + 0x58))(piVar1,local_4,param_2 + 0xc);
  }
  return 0;
}


