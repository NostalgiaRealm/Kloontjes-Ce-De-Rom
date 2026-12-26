
/* ==== FUN_10001c20 @ 10001c20 ==== 
 * signature: undefined4 __cdecl FUN_10001c20(undefined4 * param_1)
 * body: 10001c20-10001c47
 */

undefined4 __cdecl FUN_10001c20(undefined4 *param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  undefined2 unaff_retaddr;
  undefined2 uStack_2;
  
  puVar3 = (undefined1 *)*param_1;
  uVar1 = *puVar3;
  *param_1 = puVar3 + 1;
  uVar2 = puVar3[1];
  *param_1 = puVar3 + 2;
  *param_1 = puVar3 + 4;
  return CONCAT22(unaff_retaddr,CONCAT11(uVar1,uVar2));
}


