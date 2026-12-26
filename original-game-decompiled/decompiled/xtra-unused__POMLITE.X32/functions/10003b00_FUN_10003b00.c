
/* ==== FUN_10003b00 @ 10003b00 ==== 
 * signature: undefined __thiscall FUN_10003b00(void * this, int param_1)
 * body: 10003b00-10003b53
 */

void __thiscall FUN_10003b00(void *this,int param_1)

{
  int iVar1;
  void *this_00;
  undefined4 *puVar2;
  
  iVar1 = *(int *)(*(int *)((int)this + 0x44) + 0xc);
  while (iVar1 < param_1) {
    this_00 = (void *)FUN_1000b70f(0x10);
    if (this_00 == (void *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = FUN_10001c50(this_00,this,*(undefined4 *)((int)this + 0x40));
    }
    FUN_10011dcf(*(void **)((int)this + 0x44),puVar2);
    iVar1 = *(int *)(*(int *)((int)this + 0x44) + 0xc);
  }
  puVar2 = FindIndex(*(void **)((int)this + 0x44),param_1 + -1);
  *(undefined4 *)((int)this + 0x3c) = puVar2[2];
  return;
}


