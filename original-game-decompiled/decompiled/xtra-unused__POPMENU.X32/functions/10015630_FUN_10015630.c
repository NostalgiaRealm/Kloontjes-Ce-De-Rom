
/* ==== FUN_10015630 @ 10015630 ==== 
 * signature: undefined4 * __thiscall FUN_10015630(void * this, int param_1)
 * body: 10015630-10015696
 */

undefined4 * __thiscall FUN_10015630(void *this,int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_100156a0;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  FUN_1000fe00(this,param_1);
  *(undefined ***)this = &PTR_FID_conflict__scalar_deleting_destructor__100396c4;
  puVar1 = *(undefined4 **)(param_1 + 0x5c);
  puVar3 = (undefined4 *)((int)this + 0xac);
  for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
  }
  local_8 = 0xffffffff;
  puVar1 = (undefined4 *)FUN_100156aa();
  return puVar1;
}


