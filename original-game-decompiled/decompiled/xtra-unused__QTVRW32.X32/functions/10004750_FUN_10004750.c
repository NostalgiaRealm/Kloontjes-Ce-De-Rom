
/* ==== FUN_10004750 @ 10004750 ==== 
 * signature: undefined __cdecl FUN_10004750(int param_1, int param_2)
 * body: 10004750-100047a7
 */

void __cdecl FUN_10004750(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = FUN_10007970(*(int *)(param_1 + 0x34));
  if (iVar2 == 1) {
    (**(code **)(**(int **)(param_1 + 0x24) + 100))
              (*(int **)(param_1 + 0x24),s_QTVRPanorama_10017a04,param_2 + 0xc);
    return;
  }
  piVar1 = *(int **)(param_1 + 0x24);
  if (iVar2 != 2) {
    (**(code **)(*piVar1 + 100))(piVar1,s_NotAQTVRType_100179e8,param_2 + 0xc);
    return;
  }
  (**(code **)(*piVar1 + 100))(piVar1,s_QTVRObject_100179f8,param_2 + 0xc);
  return;
}


