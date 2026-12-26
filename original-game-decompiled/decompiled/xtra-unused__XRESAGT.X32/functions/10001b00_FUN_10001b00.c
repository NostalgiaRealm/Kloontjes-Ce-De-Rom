
/* ==== FUN_10001b00 @ 10001b00 ==== 
 * signature: int __cdecl FUN_10001b00(int param_1, int * param_2)
 * body: 10001b00-10001ba6
 */

int __cdecl FUN_10001b00(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *local_c;
  undefined1 auStack_8 [8];
  
  iVar3 = 0;
  local_c = (int *)0x0;
  piVar1 = (int *)(param_1 + 0x18);
  iVar2 = *piVar1;
  if (iVar2 == 0) {
    iVar2 = (**(code **)(**(int **)(param_1 + 8) + 0xc))
                      (*(int **)(param_1 + 8),&DAT_100051f0,&DAT_100052c0,&local_c);
    if (iVar2 != 0) {
      *piVar1 = 0;
      iVar3 = iVar2;
      goto LAB_10001b8d;
    }
    iVar2 = FUN_10001bb0();
    if (iVar2 != 0) {
      *piVar1 = 0;
      iVar3 = iVar2;
      goto LAB_10001b8d;
    }
    iVar2 = (**(code **)(*local_c + 0xc))(local_c,auStack_8,param_1 + 0x1c,piVar1);
    if (iVar2 != 0) {
      *piVar1 = 0;
      iVar3 = iVar2;
      goto LAB_10001b8d;
    }
    iVar2 = *piVar1;
  }
  *param_2 = iVar2;
  (**(code **)(*(int *)*piVar1 + 4))((int *)*piVar1);
LAB_10001b8d:
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 8))(local_c);
  }
  return iVar3;
}


