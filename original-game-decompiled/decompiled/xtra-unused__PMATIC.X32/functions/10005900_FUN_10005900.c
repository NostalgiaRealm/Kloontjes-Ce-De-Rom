
/* ==== FUN_10005900 @ 10005900 ==== 
 * signature: undefined4 __thiscall FUN_10005900(void * this, int param_1)
 * body: 10005900-10005968
 */

undefined4 __thiscall FUN_10005900(void *this,int param_1)

{
  int iVar1;
  void *this_00;
  undefined4 *puVar2;
  
  if (0 < param_1) {
    iVar1 = *(int *)(*(int *)((int)this + 0x44) + 0xc);
    while (iVar1 < param_1) {
      this_00 = (void *)FUN_10013a4b(0x10);
      if (this_00 == (void *)0x0) {
        puVar2 = (undefined4 *)0x0;
      }
      else {
        puVar2 = FUN_10001c60(this_00,this,*(undefined4 *)((int)this + 0x40));
      }
      FUN_1001ad9f(*(void **)((int)this + 0x44),puVar2);
      iVar1 = *(int *)(*(int *)((int)this + 0x44) + 0xc);
    }
    puVar2 = FindIndex(*(void **)((int)this + 0x44),param_1 + -1);
    *(undefined4 *)((int)this + 0x3c) = puVar2[2];
    return *(undefined4 *)((int)this + 0x3c);
  }
  *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x40);
  return *(undefined4 *)((int)this + 0x3c);
}


