
/* ==== FUN_10005f50 @ 10005f50 ==== 
 * signature: undefined4 __thiscall FUN_10005f50(void * this, byte * param_1, int param_2, int param_3)
 * body: 10005f50-10005fae
 */

undefined4 __thiscall FUN_10005f50(void *this,byte *param_1,int param_2,int param_3)

{
  void *this_00;
  int *piVar1;
  int *piVar2;
  
  piVar2 = *(int **)((int)this + 0x3c);
  if (piVar2 == (int *)0x0) {
    piVar2 = *(int **)((int)this + 0x40);
  }
  piVar1 = (int *)0x0;
  FUN_100056f0((int)this);
  this_00 = (void *)FUN_10013a4b(0x34);
  if (this_00 != (void *)0x0) {
    piVar1 = FUN_1000fc30(this_00,param_2,param_3,param_1,piVar2);
  }
  FUN_10005840((int)this);
  (**(code **)(*piVar2 + 0x14))(piVar1);
  return 0;
}


