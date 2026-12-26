
/* ==== FUN_12f8_1142 @ 12f8:1142 ==== 
 * signature: undefined2 __stdcall16far FUN_12f8_1142(undefined4 param_1, undefined4 * param_2)
 * body: 12f8:1142-12f8:1181;12f8:1192-12f8:1244
 */

undefined2 __stdcall16far FUN_12f8_1142(undefined4 param_1,undefined4 *param_2)

{
  char extraout_AH;
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  uint *puVar4;
  undefined4 local_6;
  
  puVar4 = (uint *)&UINT_1628_1628;
  uVar2 = 0;
  uVar3 = (undefined2)((ulong)*param_2 >> 0x10);
  iVar1 = (int)*param_2;
  if ((*(char *)(iVar1 + 0x10) != '\0') && (*(char *)(iVar1 + 0x11) != -1)) {
    if (*(int *)(iVar1 + 0x124) == *(int *)0x22a) {
      switch(*(undefined2 *)0x22c) {
      case 0:
        uVar2 = 0x14;
        break;
      case 1:
        uVar2 = 0x15;
        break;
      case 2:
      case 6:
        uVar2 = 0x16;
        break;
      case 3:
      case 7:
        uVar2 = 0x17;
        break;
      case 4:
      case 5:
        uVar2 = 0x81;
      }
    }
    else {
      uVar3 = *(undefined2 *)((int)*param_2 + 0x124);
      GETDLGCTRLID();
      if (extraout_AH == -3) {
        local_6 = (code *)*(long *)((int)*param_2 + 0x18);
        if (local_6 != (code *)0x0) {
          uVar2 = (*(code *)local_6)(0x1778,param_1,1,param_2,*(undefined1 *)((int)*param_2 + 0x123)
                                     ,uVar3,puVar4);
        }
      }
      else if ((*(long *)((int)*param_2 + 0x18) != 0x10) &&
              (uVar3 = FUN_1028_0bc4((int *)CONCAT22((int)((ulong)*param_2 >> 0x10),
                                                     (int *)((int)*param_2 + 8)),(int)param_1,
                                     (int)((ulong)param_1 >> 0x10)), (char)uVar3 != '\0')) {
        uVar2 = (undefined2)((ulong)*param_2 >> 0x10);
        iVar1 = (int)*param_2;
        if ((*(long *)(iVar1 + 0x18) == 1) || (*(long *)(iVar1 + 0x18) == 2)) {
          uVar2 = 0xb;
        }
        else {
          uVar2 = 10;
        }
      }
    }
  }
  return uVar2;
}


