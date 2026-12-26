
/* ==== FUN_100272a0 @ 100272a0 ==== 
 * signature: int __thiscall FUN_100272a0(void * this, char * param_1)
 * body: 100272a0-10027303;10027309-1002732e;10027334-10027389
 */

int __thiscall FUN_100272a0(void *this,char *param_1)

{
  short sVar1;
  int iVar2;
  int local_18;
  undefined4 local_c;
  short local_8 [2];
  
  sVar1 = *(short *)((int)this + 0x94c);
  local_8[0] = *(short *)((int)this + 0x94c);
  iVar2 = FUN_1002a422(this,param_1,(short *)&local_c);
  if ((iVar2 == 0) || ((short)local_c == 0)) {
    local_18 = -0x213a;
  }
  else {
    local_18 = FUN_1002a5b1(this,iVar2,local_c,local_8);
    if ((local_18 == 0) && (local_8[0] != sVar1)) {
      FUN_1002a50c((int)this);
    }
  }
  *(short *)((int)this + 0x94c) = local_8[0];
  if (local_18 == 0) {
    *(undefined4 *)((int)this + 0x948) = 1;
  }
  return local_18;
}


