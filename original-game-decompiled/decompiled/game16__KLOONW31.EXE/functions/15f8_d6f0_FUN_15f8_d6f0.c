
/* ==== FUN_15f8_d6f0 @ 15f8:d6f0 ==== 
 * signature: undefined __stdcall16far FUN_15f8_d6f0(undefined4 * param_1, undefined2 param_2, uint param_3)
 * body: 15f8:d6f0-15f8:d74b
 */

void __stdcall16far FUN_15f8_d6f0(undefined4 *param_1,undefined2 param_2,uint param_3)

{
  undefined2 uVar1;
  char cVar2;
  int iVar3;
  undefined2 unaff_SS;
  
  cVar2 = FUN_15f8_bfaa('\0',(int *)CONCAT22(unaff_SS,&param_3));
  if (cVar2 != '\0') {
    uVar1 = *(undefined2 *)0x4662;
    iVar3 = *(int *)0x4660 + param_3 * 0x14;
    FUN_11a0_040c((undefined4 *)*(undefined4 *)(iVar3 + 0x552e));
    FUN_11a0_03ee((undefined4 *)CONCAT22(param_2,param_1));
    FUN_15f8_d658((undefined4 *)CONCAT22(param_2,param_1),param_3,iVar3 + 0x5522,uVar1);
  }
  return;
}


