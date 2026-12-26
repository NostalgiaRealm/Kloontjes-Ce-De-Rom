
/* ==== FUN_10026c8a @ 10026c8a ==== 
 * signature: int __thiscall FUN_10026c8a(void * this, int param_1, int param_2)
 * body: 10026c8a-10026cd3;10026cd9-10026d21;10026d27-10026db1
 */

int __thiscall FUN_10026c8a(void *this,int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int local_30;
  byte *local_2c;
  int local_28 [9];
  
  local_2c = (byte *)0x0;
  local_30 = 0;
  if (param_2 == 0) {
    local_2c = (byte *)FUN_100166f6(param_1);
  }
  else {
    local_2c = (byte *)FUN_10028326(param_1,local_28,&local_30);
    if (local_2c == (byte *)0x0) goto LAB_10026d6a;
  }
  if ((*(int *)((int)this + 0x948) != 0) ||
     (iVar1 = FUN_10016b00(*(byte **)((int)this + 0x18),local_2c,1), iVar1 != 1)) {
    FUN_10026db2(this);
    FUN_100293f1(this,(int)local_2c);
    FUN_1002dc20(*(LPVOID *)((int)this + 0x18));
    uVar2 = FUN_100166f6((int)local_2c);
    *(undefined4 *)((int)this + 0x18) = uVar2;
  }
LAB_10026d6a:
  if (local_2c != (byte *)0x0) {
    FUN_1002dc20(local_2c);
  }
  *(undefined4 *)((int)this + 0x948) = 0;
  return local_30;
}


