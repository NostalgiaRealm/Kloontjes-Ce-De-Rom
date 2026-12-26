
/* ==== FUN_10001c0c @ 10001c0c ==== 
 * signature: int __thiscall FUN_10001c0c(void * this, undefined4 * param_1)
 * body: 10001c0c-10001d29
 */

int __thiscall FUN_10001c0c(void *this,undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined2 local_20 [2];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int *local_c;
  int *local_8;
  
  local_8 = (int *)0x0;
  local_c = (int *)0x0;
  if (*(int *)((int)this + 0xc) == 0) {
    iVar2 = -0x7ffbfffe;
    goto LAB_10001cfd;
  }
  if (*(int *)((int)this + 0x10) == 0) {
    piVar1 = *(int **)(*(int *)((int)this + 4) + 8);
    iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,&DAT_100041e0,&DAT_10004280,&local_8);
    if ((iVar2 != 0) ||
       (piVar1 = *(int **)(*(int *)((int)this + 4) + 8),
       iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,&DAT_100041e0,&DAT_10004240,&local_c), iVar2 != 0
       )) goto LAB_10001cfd;
    local_20[0] = 0;
    local_1c = 0;
    local_18 = 1;
    local_14 = 0xffffffff;
    local_10 = 0x7fffffff;
    iVar2 = (**(code **)(*local_c + 0xc))(local_c,s_kMoaCfFormat_PNTG_100050ac,local_20);
    if ((iVar2 != 0) ||
       (iVar2 = (**(code **)(*local_8 + 0x24))
                          (local_8,*(undefined4 *)((int)this + 0xc),local_20,(int)this + 0x10),
       iVar2 != 0)) goto LAB_10001cfd;
  }
  iVar2 = (**(code **)(**(int **)((int)this + 0x10) + 0xc))(*(int **)((int)this + 0x10),0,1);
  if (iVar2 == 0) {
    *param_1 = *(undefined4 *)((int)this + 0x10);
    (**(code **)(**(int **)((int)this + 0x10) + 4))(*(int **)((int)this + 0x10));
    iVar2 = 0;
  }
LAB_10001cfd:
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 8))(local_c);
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  return iVar2;
}


