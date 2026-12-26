
/* ==== FUN_1130_012e @ 1130:012e ==== 
 * signature: undefined4 __stdcall16far FUN_1130_012e(uint param_1, long param_2, int param_3)
 * body: 1130:012e-1130:01c0;1130:01c2-1130:01ca
 */

undefined4 __stdcall16far FUN_1130_012e(uint param_1,long param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  long lVar5;
  int iVar6;
  
  iVar1 = FUN_1078_031e(param_2 + 0x20,param_1 | 0x42);
  if (iVar1 != 0) {
    iVar2 = iVar1;
    lVar5 = GLOBALLOCK();
    uVar3 = (undefined2)((ulong)lVar5 >> 0x10);
    uVar4 = (undefined2)lVar5;
    if (lVar5 != 0) {
      if (param_3 == 2) {
        iVar6 = iVar1;
        iVar2 = GLOBALSIZE(0x1778,iVar1,0x20,uVar3,iVar2);
        LOCALINIT(0x1778,iVar2 + -0x20,iVar6);
        GLOBALUNLOCK(0x1778,iVar1);
      }
      else {
        uVar4 = 0x20;
      }
      *(undefined2 *)0x18 = 0;
      *(int *)0x1a = param_3;
      *(long *)&DAT_1628_001c = param_2;
      FUN_1130_00a6((long *)&DAT_1628_0010,uVar3);
      return CONCAT22(uVar3,uVar4);
    }
  }
  return 0;
}


