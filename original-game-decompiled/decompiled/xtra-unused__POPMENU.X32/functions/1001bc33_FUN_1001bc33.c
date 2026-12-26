
/* ==== FUN_1001bc33 @ 1001bc33 ==== 
 * signature: undefined4 * __thiscall FUN_1001bc33(void * this, int param_1, int param_2)
 * body: 1001bc33-1001bd15
 */

undefined4 * __thiscall FUN_1001bc33(void *this,int param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_118 [264];
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_1001bd22;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  FUN_1001b9d0(this,param_2);
  local_8 = 0;
  *(undefined ***)this = &PTR_FID_conflict__scalar_deleting_destructor__10039b2c;
  FUN_100165f4((int)local_118,param_1,0x104);
  FUN_1001bdad((int)this);
  uVar1 = FUN_1001bb6c(this,(int)local_118);
  *(undefined4 *)((int)this + 0xc) = uVar1;
  if ((*(int *)((int)this + 0xc) == 0) && (uVar2 = FUN_10002ca0(param_1), 0x104 < uVar2)) {
    *(undefined4 *)((int)this + 0xc) = 0xffffe0ae;
  }
  local_8 = 0xffffffff;
  puVar3 = (undefined4 *)FUN_1001bd2c();
  return puVar3;
}


