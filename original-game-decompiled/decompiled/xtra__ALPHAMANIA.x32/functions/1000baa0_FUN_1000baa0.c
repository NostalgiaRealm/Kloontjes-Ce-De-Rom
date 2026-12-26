
/* ==== FUN_1000baa0 @ 1000baa0 ==== 
 * signature: int __stdcall FUN_1000baa0(int * param_1, int param_2, int param_3, int param_4, undefined4 param_5, void * param_6)
 * body: 1000baa0-1000bda9
 */

/* WARNING: Removing unreachable block (ram,0x1000bc27) */

int FUN_1000baa0(int *param_1,int param_2,int param_3,int param_4,undefined4 param_5,void *param_6)

{
  undefined4 *this;
  int iVar1;
  int iVar2;
  void *pvVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  void *this_00;
  int local_2c;
  int *local_28;
  void *local_24;
  void *local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  int local_4;
  
  iVar1 = param_3;
  iVar6 = 1;
  this_00 = (void *)0x0;
  local_2c = 0;
  if (4 < param_3) {
    return -0x7ffbf81b;
  }
  this = *(undefined4 **)(param_1[1] + 0x60);
  if (this == (undefined4 *)0x0) {
    local_20 = (void *)0x0;
  }
  else {
    local_20 = (void *)FUN_1001bbb0((int)this);
  }
  if (iVar1 < 3) {
    pvVar3 = local_20;
    if (this != (undefined4 *)0x0) {
      local_2c = param_2;
      this_00 = (void *)FUN_10019450(this,param_2);
      pvVar3 = this_00;
      if (this_00 == (void *)0x0) {
        local_2c = 0;
        pvVar3 = local_20;
      }
    }
LAB_1000bb64:
    local_20 = pvVar3;
    if (this_00 != (void *)0x0) {
      local_10 = *(int *)((int)this_00 + 0x28);
      local_c = *(undefined4 *)((int)this_00 + 0x2c);
      local_8 = *(undefined4 *)((int)this_00 + 0x30);
      local_4 = *(int *)((int)this_00 + 0x34);
      goto LAB_1000bbd0;
    }
  }
  else {
    iVar6 = iVar1 + -1;
    iVar2 = FUN_100208d0(param_6,param_4 + iVar1 * 8 + -0x10,&local_2c);
    if (iVar2 != 0) {
      return iVar2;
    }
    pvVar3 = local_20;
    if ((this == (undefined4 *)0x0) ||
       (this_00 = (void *)FUN_10019450(this,local_2c), pvVar3 = this_00, this_00 != (void *)0x0))
    goto LAB_1000bb64;
  }
  iVar2 = FUN_10022160(param_6,&local_10,&param_2);
  if (iVar2 != 0) {
    return -0x7ffbf821;
  }
  if (((this != (undefined4 *)0x0) && (iVar1 < 3)) &&
     (this_00 = (void *)FUN_10019470(this,&local_10), this_00 != (void *)0x0)) {
    local_20 = this_00;
  }
LAB_1000bbd0:
  piVar4 = (int *)(param_4 + iVar6 * 8);
  iVar6 = FUN_1000bf50((int)param_1,&local_10);
  if (iVar6 == 0) {
    local_28 = FUN_1000bfd0(param_1,&local_10);
    if (this_00 != (void *)0x0) {
      FUN_1001e0d0(this_00,piVar4,local_28,local_24);
      local_20 = (void *)0x0;
    }
    pvVar3 = (void *)FUN_10018f90(0x54,param_6);
    if (pvVar3 == (void *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = FUN_10018fd0(pvVar3,piVar4,&local_10,local_2c,(int)local_20,param_6,local_28,local_24
                           );
    }
    local_20 = (void *)0xb6aaa4e5;
    local_1c = 0x11d068cf;
    local_18 = 0x1f8e04bc;
    local_14 = 0x2c9e20db;
    piVar5 = (int *)FUN_10019470(this,(int *)&local_20);
    if (piVar5 != (int *)0x0) {
      if (piVar5 == piVar4) {
        if (this != (undefined4 *)0x0) {
          FUN_10019570(this);
        }
      }
      else {
        if (piVar5[5] != 0) {
          *(int *)(piVar5[5] + 0x18) = piVar5[6];
        }
        if (piVar5[6] != 0) {
          *(int *)(piVar5[6] + 0x14) = piVar5[5];
        }
        piVar5[5] = 0;
        piVar5[6] = 0;
        if (piVar5 != (int *)0x0) {
          FUN_10019140(piVar5);
          FUN_10018fc0((int)piVar5);
        }
      }
    }
    if (this_00 == (void *)0x0) {
      FUN_100195e0((int)piVar4);
      iVar6 = FUN_1001bba0((int)piVar4);
      *(int *)(param_1[1] + 0x60) = iVar6;
    }
    iVar6 = FUN_1000bef0(param_1,piVar4,local_28,local_24);
    piVar5 = *(int **)(param_1[1] + 0x24);
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x10))(piVar5,2);
      piVar5 = *(int **)(*(int *)(local_4 + 4) + 0x24);
      (**(code **)(*piVar5 + 0x18))(piVar5);
    }
    if ((this_00 != (void *)0x0) && (piVar4 != (int *)0x0)) {
      FUN_10019140(piVar4);
      FUN_10018fc0((int)piVar4);
    }
    if (local_28 != (int *)0x0) {
      FUN_1001fd20(param_6,local_28);
    }
  }
  return iVar6;
}


