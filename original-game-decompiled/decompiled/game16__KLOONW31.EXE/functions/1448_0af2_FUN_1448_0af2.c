
/* ==== FUN_1448_0af2 @ 1448:0af2 ==== 
 * signature: long __stdcall16far FUN_1448_0af2(int * param_1, int * param_2)
 * body: 1448:0af2-1448:0b2c;1448:0b2e-1448:0b4c;1448:0b4e-1448:0b52;1448:0b54-1448:0b73
 */

long __stdcall16far FUN_1448_0af2(int *param_1,int *param_2)

{
  int *piVar1;
  undefined2 uVar2;
  int unaff_SS;
  long lVar3;
  undefined1 local_3e [58];
  undefined2 local_4;
  
  lVar3 = FUN_1450_125c((int)local_3e,unaff_SS,param_2);
  local_4 = (undefined2)((ulong)lVar3 >> 0x10);
  if (lVar3 != 0) {
    return lVar3;
  }
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  piVar1 = (int *)param_1;
  if ((piVar1[1] == 0) && ((*param_1 == 0x232 || (*param_1 == 0x23e)))) {
    if (*(long *)(piVar1 + 2) == 0x241) {
      if (*(long *)(piVar1 + 4) != 0) {
        FUN_1530_0c44(*(undefined4 **)(piVar1 + 4));
        uVar2 = 0;
        goto LAB_1448_0b5f;
      }
      uVar2 = 0xbbe;
    }
    else {
      uVar2 = 0xbbc;
    }
  }
  else {
    uVar2 = 0xbbb;
  }
  local_4 = 0x8004;
LAB_1448_0b5f:
  FUN_1450_13aa((undefined1 *)CONCAT22(unaff_SS,local_3e));
  return CONCAT22(local_4,uVar2);
}


