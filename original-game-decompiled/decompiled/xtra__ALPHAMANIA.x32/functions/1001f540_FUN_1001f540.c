
/* ==== FUN_1001f540 @ 1001f540 ==== 
 * signature: undefined4 __thiscall FUN_1001f540(void * this, int * param_1)
 * body: 1001f540-1001f604
 */

undefined4 __thiscall FUN_1001f540(void *this,int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 local_18 [6];
  
  local_18[0] = 0;
  *param_1 = 0;
  piVar2 = FUN_10022af0(*(int **)((int)this + 0x7c));
  if (*param_1 != 0) {
    return 0;
  }
  iVar1 = *piVar2;
  iVar3 = (**(code **)(iVar1 + 0x10))(piVar2,local_18);
  *param_1 = iVar3;
  if ((((unaff_ESI != 8) && (unaff_ESI != 0x10)) && (unaff_ESI != 0x18)) && (unaff_ESI != 0x20)) {
    (**(code **)(iVar1 + 0x14))(piVar2,&stack0xffffffe4);
    puVar4 = FUN_10020c60(this,(int *)&stack0xffffffe4,param_1);
    if (*param_1 != 0) {
      return 0;
    }
    if (puVar4 != (undefined4 *)0x0) {
      FUN_10003f60(puVar4);
      FUN_100045a0((int)puVar4);
    }
  }
  (**(code **)(iVar1 + 8))(piVar2);
  if (*param_1 != 0) {
    return 0;
  }
  return unaff_EDI;
}


