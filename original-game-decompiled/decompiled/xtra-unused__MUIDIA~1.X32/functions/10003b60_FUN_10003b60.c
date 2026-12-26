
/* ==== FUN_10003b60 @ 10003b60 ==== 
 * signature: undefined4 * __thiscall FUN_10003b60(void * this, undefined4 * param_1)
 * body: 10003b60-10003bf9
 */

undefined4 * __thiscall FUN_10003b60(void *this,undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_10 [12];
  
  uVar1 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = local_10;
  iVar2 = 0x10;
  puVar3 = param_1;
  puVar4 = this;
  while( true ) {
    puVar4 = puVar4 + 1;
    puVar3 = puVar3 + 1;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    *puVar4 = *puVar3;
  }
  puVar3 = param_1 + 0x11;
  puVar4 = (undefined4 *)((int)this + 0x44);
  for (iVar2 = 0x40; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  puVar3 = param_1 + 0x51;
  puVar4 = (undefined4 *)((int)this + 0x144);
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  *(undefined4 *)((int)this + 0x184) = param_1[0x61];
  *(undefined4 *)((int)this + 0x188) = param_1[0x62];
  *(undefined ***)this = &PTR_FUN_100207a0;
  *unaff_FS_OFFSET = uVar1;
  *(undefined ***)this = &PTR_FUN_10020838;
  return this;
}


