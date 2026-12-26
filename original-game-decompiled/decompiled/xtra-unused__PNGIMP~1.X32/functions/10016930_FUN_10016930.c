
/* ==== FUN_10016930 @ 10016930 ==== 
 * signature: undefined4 __cdecl FUN_10016930(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, char * param_7, int param_8)
 * body: 10016930-10016c67
 */

undefined4 __cdecl
FUN_10016930(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,char *param_7,
            int param_8)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  uint local_c;
  
  if (((param_7 == (char *)0x0) || (*param_7 != s_1_0_4_10030478[0])) || (param_8 != 0x38)) {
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
    if (param_2 == -1) {
      param_2 = 6;
    }
    bVar4 = param_4 < 0;
    if (bVar4) {
      param_4 = -param_4;
    }
    local_c = (uint)bVar4;
    if (((((param_5 < 1) || (9 < param_5)) || ((param_3 != 8 || ((param_4 < 8 || (0xf < param_4)))))
         ) || (param_2 < 0)) || (((9 < param_2 || (param_6 < 0)) || (2 < param_6)))) {
      uVar1 = 0xfffffffe;
    }
    else {
      piVar2 = (int *)(**(code **)(param_1 + 0x20))(*(undefined4 *)(param_1 + 0x28),1,0x16b8);
      if (piVar2 == (int *)0x0) {
        uVar1 = 0xfffffffc;
      }
      else {
        *(int **)(param_1 + 0x1c) = piVar2;
        *piVar2 = param_1;
        piVar2[5] = local_c;
        piVar2[9] = param_4;
        piVar2[8] = 1 << (*(byte *)(piVar2 + 9) & 0x1f);
        piVar2[10] = piVar2[8] + -1;
        piVar2[0x11] = param_5 + 7;
        piVar2[0x10] = 1 << (*(byte *)(piVar2 + 0x11) & 0x1f);
        piVar2[0x12] = piVar2[0x10] + -1;
        piVar2[0x13] = (piVar2[0x11] + 2U) / 3;
        iVar3 = (**(code **)(param_1 + 0x20))(*(undefined4 *)(param_1 + 0x28),piVar2[8],2);
        piVar2[0xb] = iVar3;
        iVar3 = (**(code **)(param_1 + 0x20))(*(undefined4 *)(param_1 + 0x28),piVar2[8],2);
        piVar2[0xd] = iVar3;
        iVar3 = (**(code **)(param_1 + 0x20))(*(undefined4 *)(param_1 + 0x28),piVar2[0x10],2);
        piVar2[0xe] = iVar3;
        piVar2[0x5a4] = 1 << ((char)param_5 + 6U & 0x1f);
        iVar3 = (**(code **)(param_1 + 0x20))(*(undefined4 *)(param_1 + 0x28),piVar2[0x5a4],4);
        piVar2[2] = iVar3;
        if (((piVar2[0xb] == 0) || (piVar2[0xd] == 0)) || ((piVar2[0xe] == 0 || (piVar2[2] == 0))))
        {
          *(undefined **)(param_1 + 0x18) = PTR_s_insufficient_memory_100305e0;
          FUN_100175a5(param_1);
          uVar1 = 0xfffffffc;
        }
        else {
          piVar2[0x5a6] = (piVar2[0x5a4] & 0xfffffffeU) + iVar3;
          piVar2[0x5a3] = piVar2[0x5a4] * 3 + piVar2[2];
          piVar2[0x1e] = param_2;
          piVar2[0x1f] = param_6;
          *(undefined1 *)((int)piVar2 + 0x19) = 8;
          uVar1 = FUN_10016e31(param_1);
        }
      }
    }
  }
  return uVar1;
}


