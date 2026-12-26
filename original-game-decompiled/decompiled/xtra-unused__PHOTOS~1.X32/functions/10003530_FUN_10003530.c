
/* ==== FUN_10003530 @ 10003530 ==== 
 * signature: int __thiscall FUN_10003530(void * this, int * param_1)
 * body: 10003530-1000365a
 */

int __thiscall FUN_10003530(void *this,int *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *local_1c;
  int *local_18;
  undefined2 auStack_14 [2];
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  local_18 = (int *)0x0;
  local_1c = (int *)0x0;
  if (*(int *)((int)this + 0xc) == 0) {
    iVar3 = -0x7ffbfffe;
    goto LAB_1000362d;
  }
  piVar1 = (int *)((int)this + 0x10);
  if (*piVar1 == 0) {
    piVar2 = *(int **)(*(int *)((int)this + 4) + 8);
    iVar3 = (**(code **)(*piVar2 + 0xc))(piVar2,&DAT_1000c1f8,&DAT_1000c298,&local_18);
    if ((iVar3 != 0) ||
       (piVar2 = *(int **)(*(int *)((int)this + 4) + 8),
       iVar3 = (**(code **)(*piVar2 + 0xc))(piVar2,&DAT_1000c1f8,&DAT_1000c258,&local_1c),
       iVar3 != 0)) goto LAB_1000362d;
    uStack_10 = 0;
    uStack_c = 1;
    uStack_8 = 0xffffffff;
    uStack_4 = 0x7fffffff;
    auStack_14[0] = 0;
    iVar3 = (**(code **)(*local_1c + 0xc))(local_1c,s_kMoaCfFormat_PS30_1000e0a0,auStack_14);
    if ((iVar3 != 0) ||
       (iVar3 = (**(code **)(*local_18 + 0x24))
                          (local_18,*(undefined4 *)((int)this + 0xc),auStack_14,piVar1), iVar3 != 0)
       ) goto LAB_1000362d;
  }
  iVar3 = (**(code **)(*(int *)*piVar1 + 0xc))((int *)*piVar1,0,1);
  if (iVar3 == 0) {
    *param_1 = *piVar1;
    (**(code **)(*(int *)*piVar1 + 4))((int *)*piVar1);
    iVar3 = 0;
  }
LAB_1000362d:
  if (local_1c != (int *)0x0) {
    (**(code **)(*local_1c + 8))(local_1c);
  }
  if (local_18 != (int *)0x0) {
    (**(code **)(*local_18 + 8))(local_18);
  }
  return iVar3;
}


