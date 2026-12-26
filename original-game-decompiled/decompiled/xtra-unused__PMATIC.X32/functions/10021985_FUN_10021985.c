
/* ==== FUN_10021985 @ 10021985 ==== 
 * signature: int * __thiscall FUN_10021985(void * this, int param_1)
 * body: 10021985-10021b4a
 */

int * __thiscall FUN_10021985(void *this,int param_1)

{
  ushort uVar1;
  undefined4 *puVar2;
  int *this_00;
  int iVar3;
  uint local_c;
  uint local_8;
  
  if ((param_1 != 0) && (*(int *)(param_1 + 8) == 0xffff)) {
    FUN_1001a50c();
  }
  if (*(int *)((int)this + 0x30) == 0) {
    puVar2 = (undefined4 *)FUN_10013a4b(0x14);
    if (puVar2 == (undefined4 *)0x0) {
      *(undefined4 *)((int)this + 0x30) = 0;
    }
    else {
      puVar2 = FUN_1001b14a(puVar2);
      *(undefined4 **)((int)this + 0x30) = puVar2;
    }
    FUN_1001b216(*(void **)((int)this + 0x30),0x40,0x40);
    **(undefined4 **)(*(int *)((int)this + 0x30) + 4) = 0;
    *(undefined4 *)((int)this + 0x2c) = 1;
  }
  if (*(uint *)((int)this + 0x20) < *(int *)((int)this + 0x1c) + 2U) {
    FUN_10021e2e(this,(*(int *)((int)this + 0x1c) - *(uint *)((int)this + 0x20)) + 2);
  }
  uVar1 = **(ushort **)((int)this + 0x1c);
  local_8 = CONCAT22(local_8._2_2_,uVar1);
  *(ushort **)((int)this + 0x1c) = *(ushort **)((int)this + 0x1c) + 1;
  if ((short)uVar1 < 0) {
    if (uVar1 == 0xffff) {
      if (0x7ffe < *(uint *)((int)this + 0x2c)) {
        FUN_1002210e(5);
      }
      puVar2 = FUN_10021b4b(this,&local_c);
      if (puVar2 == (undefined4 *)0x0) {
        FUN_1002210e(6);
      }
      if (((puVar2[2] & 0x80000000) == 0) && (local_c != puVar2[2])) {
        FUN_1002210e(7);
      }
      iVar3 = *(int *)((int)this + 0x2c);
      *(int *)((int)this + 0x2c) = iVar3 + 1;
      FUN_1001b342(*(void **)((int)this + 0x30),iVar3,puVar2,1);
    }
    else {
      if ((ushort)((short)*(undefined4 *)(*(int *)((int)this + 0x30) + 8) - 1U) < (uVar1 & 0x7fff))
      {
        FUN_1002210e(5);
      }
      puVar2 = *(undefined4 **)
                (*(int *)(*(int *)((int)this + 0x30) + 4) + (uint)(uVar1 & 0x7fff) * 4);
    }
    this_00 = (int *)FUN_1001b96a(puVar2);
    if (this_00 == (int *)0x0) {
      FUN_1001a4ee();
    }
    iVar3 = *(int *)((int)this + 0x2c);
    *(int *)((int)this + 0x2c) = iVar3 + 1;
    FUN_1001b342(*(void **)((int)this + 0x30),iVar3,this_00,1);
    local_8 = *(undefined4 *)((int)this + 0x28);
    iVar3 = *this_00;
    *(uint *)((int)this + 0x28) = local_c;
    (**(code **)(iVar3 + 8))(this);
    *(uint *)((int)this + 0x28) = local_8;
    if ((param_1 != 0) && (iVar3 = FUN_1001b947(this_00,param_1), iVar3 == 0)) {
      FUN_1002210e(6);
    }
  }
  else {
    if ((ushort)((short)*(undefined4 *)(*(int *)((int)this + 0x30) + 8) - 1U) < uVar1) {
      FUN_1002210e(5);
    }
    this_00 = *(int **)(*(int *)(*(int *)((int)this + 0x30) + 4) + (local_8 & 0xffff) * 4);
    if (((this_00 != (int *)0x0) && (param_1 != 0)) &&
       (iVar3 = FUN_1001b947(this_00,param_1), iVar3 == 0)) {
      FUN_1002210e(6);
    }
  }
  return this_00;
}


