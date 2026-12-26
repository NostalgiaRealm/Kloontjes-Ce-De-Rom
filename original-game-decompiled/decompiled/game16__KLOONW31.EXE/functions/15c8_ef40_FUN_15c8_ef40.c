
/* ==== FUN_15c8_ef40 @ 15c8:ef40 ==== 
 * signature: undefined2 __stdcall16far FUN_15c8_ef40(int param_1, undefined2 param_2)
 * body: 15c8:ef40-15c8:ef94
 */

undefined2 __stdcall16far FUN_15c8_ef40(int param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 extraout_DX;
  long lVar3;
  undefined4 uVar4;
  
  FUN_15d0_0248(param_1,param_2);
  uVar4 = CONCAT22(param_2,param_1);
  lVar3 = 2;
  uVar2 = extraout_DX;
  iVar1 = FUN_15d0_31aa();
  uVar2 = FUN_15c8_eea0(CONCAT22(uVar2,iVar1),lVar3,uVar4);
  FUN_15d0_027e(param_1,param_2);
  *(undefined2 *)(param_1 + 0x80) = uVar2;
  return uVar2;
}


