
/* ==== FUN_1000fedb @ 1000fedb ==== 
 * signature: undefined4 __cdecl FUN_1000fedb(int param_1, int param_2, char * param_3, int param_4)
 * body: 1000fedb-10010079
 */

undefined4 __cdecl FUN_1000fedb(int param_1,int param_2,char *param_3,int param_4)

{
  undefined4 uVar1;
  int *piVar2;
  
  if (((param_3 == (char *)0x0) || (*param_3 != s_1_0_4_1002f8b4[0])) || (param_4 != 0x38)) {
    uVar1 = 0xfffffffa;
  }
  else if (param_1 == 0) {
    uVar1 = 0xfffffffe;
  }
  else {
    *(undefined4 *)(param_1 + 0x18) = 0;
    if (*(int *)(param_1 + 0x20) == 0) {
      *(code **)(param_1 + 0x20) = FUN_1001a125;
      *(undefined4 *)(param_1 + 0x28) = 0;
    }
    if (*(int *)(param_1 + 0x24) == 0) {
      *(code **)(param_1 + 0x24) = FUN_1001a158;
    }
    uVar1 = (**(code **)(param_1 + 0x20))(*(undefined4 *)(param_1 + 0x28),1,0x18);
    *(undefined4 *)(param_1 + 0x1c) = uVar1;
    if (*(int *)(param_1 + 0x1c) == 0) {
      uVar1 = 0xfffffffc;
    }
    else {
      *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x14) = 0;
      *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0xc) = 0;
      if (param_2 < 0) {
        param_2 = -param_2;
        *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0xc) = 1;
      }
      if ((param_2 < 8) || (0xf < param_2)) {
        FUN_1000fe4d(param_1);
        uVar1 = 0xfffffffe;
      }
      else {
        *(int *)(*(int *)(param_1 + 0x1c) + 0x10) = param_2;
        piVar2 = FUN_10018a6a(param_1,-(uint)(*(int *)(*(int *)(param_1 + 0x1c) + 0xc) == 0) &
                                      0x10019ef0,1 << ((byte)param_2 & 0x1f));
        *(int **)(*(int *)(param_1 + 0x1c) + 0x14) = piVar2;
        if (*(int *)(*(int *)(param_1 + 0x1c) + 0x14) == 0) {
          FUN_1000fe4d(param_1);
          uVar1 = 0xfffffffc;
        }
        else {
          FUN_1000fdb0(param_1);
          uVar1 = 0;
        }
      }
    }
  }
  return uVar1;
}


