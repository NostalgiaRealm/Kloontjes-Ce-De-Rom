
/* ==== FUN_1600_de68 @ 1600:de68 ==== 
 * signature: undefined2 * __stdcall16far FUN_1600_de68(uint * param_1, undefined2 param_2)
 * body: 1600:de68-1600:de91
 */

undefined2 * __stdcall16far FUN_1600_de68(uint *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  uint uVar2;
  undefined2 *puVar3;
  
  puVar1 = (undefined2 *)*param_1;
  uVar2 = param_1[1] | (uint)puVar1;
  puVar3 = (undefined2 *)CONCAT22(uVar2,puVar1);
  if (uVar2 != 0) {
    puVar3 = (undefined2 *)FUN_1010_03d6((int *)0x0,0,(undefined2 *)CONCAT22(param_1[1],puVar1));
  }
  return puVar3;
}


