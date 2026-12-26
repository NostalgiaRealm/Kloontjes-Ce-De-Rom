
/* ==== FUN_100037c0 @ 100037c0 ==== 
 * signature: undefined4 __cdecl FUN_100037c0(int param_1, int param_2, int param_3, int * param_4)
 * body: 100037c0-1000387a
 */

undefined4 __cdecl FUN_100037c0(int param_1,int param_2,int param_3,int *param_4)

{
  bool bVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int local_8;
  int *local_4;
  
  iVar6 = 0;
  local_8 = 0;
  if (0 < param_3) {
    local_4 = (int *)(param_1 + 0x14);
    piVar5 = param_4;
    do {
      bVar1 = true;
      if ((param_2 == 0) && (iVar4 = 0, piVar3 = param_4, 0 < iVar6)) {
        do {
          bVar2 = FUN_10003880(*piVar5,*piVar3);
          if (bVar2) {
            bVar1 = false;
            break;
          }
          iVar4 = iVar4 + 1;
          piVar3 = piVar3 + 1;
        } while (iVar4 < iVar6);
      }
      if (bVar1) {
        *local_4 = *piVar5;
        local_8 = local_8 + 1;
        (**(code **)(*(int *)*piVar5 + 4))((int *)*piVar5);
        local_4 = local_4 + 1;
        if (0xff < local_8) break;
      }
      piVar5 = piVar5 + 1;
      iVar6 = iVar6 + 1;
    } while (iVar6 < param_3);
  }
  if (local_8 <= param_2) {
    param_2 = 0;
  }
  *(int *)(param_1 + 0xc) = param_2;
  *(int *)(param_1 + 0x10) = local_8;
  return 0;
}


