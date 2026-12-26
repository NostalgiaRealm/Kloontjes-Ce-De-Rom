
/* ==== FUN_15e0_944c @ 15e0:944c ==== 
 * signature: int __stdcall16far FUN_15e0_944c(int param_1, long param_2, char param_3, char param_4, int * param_5, undefined2 * param_6)
 * body: 15e0:944c-15e0:951a;15e0:951c-15e0:954d
 */

int __stdcall16far
FUN_15e0_944c(int param_1,long param_2,char param_3,char param_4,int *param_5,undefined2 *param_6)

{
  undefined2 in_AX;
  undefined1 uVar2;
  int iVar1;
  long lVar3;
  int iVar4;
  undefined4 local_a;
  undefined4 local_6;
  
  uVar2 = (undefined1)((uint)in_AX >> 8);
  if (param_2 == 1) {
    *(undefined2 *)0x4672 = 0x1e;
    lVar3 = FUN_15e0_707e(param_6);
    uVar2 = (undefined1)((ulong)lVar3 >> 8);
    local_6 = (int *)CONCAT22(DAT_1628_1d00,(int *)0x4656);
    if (*(int *)0x4656 != 0) goto LAB_15e0_9544;
  }
  local_a = (undefined2 *)CONCAT22(DAT_1628_1d00,(undefined2 *)0x4672);
  *(undefined2 *)0x4672 = 0x23;
  FUN_15e0_725e(CONCAT11(uVar2,param_4),param_5,param_6);
  local_6 = (int *)CONCAT22(DAT_1628_1d00,(int *)0x4656);
  if (*(int *)0x4656 == 0) {
    *local_a = 0x28;
    iVar4 = (int)((ulong)param_6 >> 0x10);
    iVar1 = FUN_15c8_ef40((int)(undefined2 *)param_6,iVar4);
    *local_6 = iVar1;
    if (iVar1 == 0) {
      *local_a = 0x32;
      FUN_15e0_9020((char)param_2,param_1,param_3,param_4,param_5,param_6);
      if (*local_6 == 0) {
        *local_a = 0x3c;
        FUN_15e0_7ca2(param_2 == 1,param_5,param_6);
        if (*local_6 == 0) {
          *local_a = 0x50;
          iVar1 = FUN_1488_0c1e((undefined2 *)param_6,iVar4);
          *local_6 = iVar1;
        }
      }
    }
  }
LAB_15e0_9544:
  return *local_6;
}


