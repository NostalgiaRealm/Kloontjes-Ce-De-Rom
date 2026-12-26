
/* ==== FUN_15f0_eef2 @ 15f0:eef2 ==== 
 * signature: undefined4 __stdcall16far FUN_15f0_eef2(undefined2 param_1, undefined2 * param_2, undefined2 param_3)
 * body: 15f0:eef2-15f0:ef3f
 */

undefined4 __stdcall16far FUN_15f0_eef2(undefined2 param_1,undefined2 *param_2,undefined2 param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_1010_03d6((int *)0x0,0,(undefined2 *)CONCAT22(param_3,param_2));
  uVar1 = (undefined2)((ulong)uVar2 >> 0x10);
  uVar2 = FUN_1610_16ca(param_1,(undefined2 *)CONCAT22(uVar1,(undefined2 *)((int)uVar2 + 0x40)),
                        (char *)CONCAT22(uVar1,(char *)((int)uVar2 + 8)));
  FUN_1010_0404();
  return uVar2;
}


