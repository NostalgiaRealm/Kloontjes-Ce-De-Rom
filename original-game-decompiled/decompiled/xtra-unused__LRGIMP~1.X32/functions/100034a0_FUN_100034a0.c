
/* ==== FUN_100034a0 @ 100034a0 ==== 
 * signature: int __thiscall FUN_100034a0(void * this, undefined4 * param_1)
 * body: 100034a0-100035db
 */

int __thiscall FUN_100034a0(void *this,undefined4 *param_1)

{
  int *piVar1;
  int *unaff_EBX;
  int iVar2;
  int iVar3;
  int *local_20;
  int *local_1c;
  int *local_18;
  undefined2 auStack_14 [2];
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar2 = 0;
  local_18 = (int *)0x0;
  local_1c = (int *)0x0;
  local_20 = (int *)0x0;
  if (*(int *)((int)this + 0xc) == 0) {
    iVar3 = -0x7ffbfffe;
  }
  else {
    piVar1 = *(int **)(*(int *)((int)this + 4) + 8);
    iVar3 = (**(code **)(*piVar1 + 0xc))(piVar1,&DAT_1000b1e0,&DAT_1000b280,&local_18);
    if ((iVar3 == 0) &&
       (piVar1 = *(int **)(*(int *)((int)this + 4) + 8),
       iVar3 = (**(code **)(*piVar1 + 0xc))(piVar1,&DAT_1000b1e0,&DAT_1000b240,&local_1c),
       iVar3 == 0)) {
      uStack_10 = 0;
      uStack_c = 1;
      uStack_8 = 0xffffffff;
      uStack_4 = 0x7fffffff;
      auStack_14[0] = 0;
      iVar3 = (**(code **)(*local_1c + 0xc))(local_1c,s_kMoaCfFormat_LRG_1000c0d4,auStack_14);
      if ((iVar3 == 0) &&
         (iVar3 = (**(code **)(*local_18 + 0x24))
                            (local_18,*(undefined4 *)((int)this + 0xc),auStack_14,&local_20),
         iVar3 == 0)) {
        (**(code **)(*local_20 + 4))(local_20);
        iVar3 = (**(code **)(*unaff_EBX + 0xc))(unaff_EBX,0,1);
        piVar1 = local_20;
        if (iVar3 == 0) {
          local_20 = (int *)0x0;
          *param_1 = piVar1;
          goto LAB_100035af;
        }
      }
    }
  }
  if (local_20 != (int *)0x0) {
    (**(code **)(*local_20 + 8))(local_20);
  }
  *param_1 = 0;
  iVar2 = iVar3;
LAB_100035af:
  if (local_1c != (int *)0x0) {
    (**(code **)(*local_1c + 8))(local_1c);
  }
  if (local_18 != (int *)0x0) {
    (**(code **)(*local_18 + 8))(local_18);
  }
  return iVar2;
}


