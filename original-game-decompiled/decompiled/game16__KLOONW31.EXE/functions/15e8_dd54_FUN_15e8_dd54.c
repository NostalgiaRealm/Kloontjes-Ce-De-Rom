
/* ==== FUN_15e8_dd54 @ 15e8:dd54 ==== 
 * signature: undefined __stdcall16far FUN_15e8_dd54(undefined2 param_1, undefined2 param_2, ulong param_3, undefined4 * param_4, undefined2 param_5)
 * body: 15e8:dd54-15e8:ddc6
 */

void __stdcall16far
FUN_15e8_dd54(undefined2 param_1,undefined2 param_2,ulong param_3,undefined4 *param_4,
             undefined2 param_5)

{
  uint uVar1;
  ulong uVar2;
  int iVar3;
  uint uVar4;
  undefined2 uVar5;
  
  uVar5 = (undefined2)((ulong)*param_4 >> 0x10);
  iVar3 = (int)*param_4;
  uVar1 = *(uint *)(iVar3 + 8);
  uVar2 = param_3 + 1;
  uVar4 = (uint)uVar2 & 0xfffe;
  param_3 = uVar2 & 0xfffffffe;
  FUN_1188_00c2(CONCAT22(*(int *)(iVar3 + 10) + (int)(uVar2 >> 0x10) + (uint)CARRY2(uVar1,uVar4),
                         uVar1 + uVar4),param_4,param_5);
  FUN_1010_03d6((int *)0x0,0,(undefined2 *)CONCAT22(param_5,param_4));
  FUN_15e8_d54e(param_3,CONCAT22((int)((ulong)*param_4 >> 0x10),(int)*param_4 + uVar1));
  FUN_1010_0404();
  return;
}


