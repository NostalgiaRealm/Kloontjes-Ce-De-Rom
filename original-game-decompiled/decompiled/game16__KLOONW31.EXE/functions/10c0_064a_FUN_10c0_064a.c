
/* ==== FUN_10c0_064a @ 10c0:064a ==== 
 * signature: uint * __stdcall16far FUN_10c0_064a(char param_1, long param_2, undefined2 param_3)
 * body: 10c0:064a-10c0:065c;10c0:066a-10c0:0670;10c0:0672-10c0:072c
 */

uint * __stdcall16far FUN_10c0_064a(char param_1,long param_2,undefined2 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  
  switch(param_3) {
  case 0:
    puVar4 = FUN_10e8_005e('\0',param_1,(int)param_2);
    return puVar4;
  case 1:
    puVar4 = FUN_1140_0280(param_1,(int)param_2);
    return puVar4;
  case 2:
    puVar4 = FUN_1068_051e(param_1,(int)param_2);
    return puVar4;
  case 3:
    puVar4 = FUN_10e8_0000(param_1,(int)param_2);
    return puVar4;
  case 4:
    if ((*(byte *)((int)*(undefined4 *)*(undefined4 *)0xbd26 + 0x27) & 0x40) != 0) {
      param_2._0_2_ = (int)(param_2 << 3);
    }
    piVar1 = (int *)*(undefined4 *)0xbcb2;
    iVar3 = ((int *)piVar1)[1];
    iVar2 = *piVar1 + *(int *)0xbd1a;
    break;
  case 5:
    if ((*(byte *)((int)*(undefined4 *)*(undefined4 *)0xbd26 + 0x27) & 0x40) != 0) {
      param_2._0_2_ = (int)(param_2 << 3);
    }
    piVar1 = (int *)*(undefined4 *)0xbcb2;
    iVar3 = ((int *)piVar1)[1];
    iVar2 = *piVar1 + *(int *)0xbd1e;
    break;
  default:
    return (uint *)0x0;
  }
  return (uint *)CONCAT22(iVar3,(uint *)(iVar2 + (int)param_2));
}


