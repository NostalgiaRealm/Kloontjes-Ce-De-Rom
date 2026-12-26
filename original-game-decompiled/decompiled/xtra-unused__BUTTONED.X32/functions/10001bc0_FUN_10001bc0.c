
/* ==== FUN_10001bc0 @ 10001bc0 ==== 
 * signature: undefined4 __cdecl FUN_10001bc0(undefined4 * param_1)
 * body: 10001bc0-10001be3
 */

undefined4 __cdecl FUN_10001bc0(undefined4 *param_1)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined2 local_2;
  
  puVar2 = (undefined1 *)*param_1;
  uVar1 = *puVar2;
  *param_1 = puVar2 + 1;
  local_2 = CONCAT11(uVar1,puVar2[1]);
  *param_1 = puVar2 + 2;
  return CONCAT22((short)((uint)(puVar2 + 2) >> 0x10),local_2);
}


