
/* ==== FUN_1002b99f @ 1002b99f ==== 
 * signature: undefined __thiscall FUN_1002b99f(void * this, undefined4 * param_1, char * param_2, undefined4 param_3, int param_4)
 * body: 1002b99f-1002baba
 */

void __thiscall
FUN_1002b99f(void *this,undefined4 *param_1,char *param_2,undefined4 param_3,int param_4)

{
  short sVar1;
  uint uVar2;
  LONG LVar3;
  int iVar4;
  char *pcVar5;
  UINT local_10;
  
  sVar1 = (**(code **)(*(int *)this + 0x74))(*param_1);
  uVar2 = FUN_1002cbfe(CONCAT22((short)((uint)param_1 >> 0x10),*(undefined2 *)(param_1 + 1)),
                       (int)sVar1 + 1);
  if (*param_2 != '\0') {
    local_10 = 0x500;
    if (sVar1 == 0) {
      LVar3 = FUN_1002babb(this);
      *(short *)((int)this + 0x978) = (short)LVar3;
    }
    iVar4 = FUN_1002bbfc(this,param_1,sVar1);
    if ((iVar4 == 0) && (1 < sVar1)) {
      local_10 = 0x520;
    }
    AppendMenuA((HMENU)*param_1,local_10,uVar2 & 0xffff,(LPCSTR)(uVar2 & 0xffff));
    *(short *)((int)param_1 + 6) = *(short *)((int)param_1 + 6) + 1;
  }
  if (param_4 != 0) {
    pcVar5 = FUN_10027d55(*(char **)((int)this + 0x18),*(ushort *)(param_1 + 1),
                          *(ushort *)((int)param_1 + 6));
    FUN_10006d80();
    FUN_10029ac6(this,pcVar5,param_2);
  }
  return;
}


