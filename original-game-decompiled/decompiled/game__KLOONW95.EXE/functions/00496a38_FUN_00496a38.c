
/* ==== FUN_00496a38 @ 00496a38 ==== 
 * signature: undefined __stdcall FUN_00496a38(short param_1, undefined4 * param_2)
 * body: 00496a38-00496a6b
 */

void FUN_00496a38(short param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  char cVar2;
  
  cVar2 = FUN_00496a05(&param_1,'\x01');
  if (cVar2 != '\0') {
    puVar1 = (undefined4 *)(param_1 * 0xe + 0xce + DAT_0052d490);
    *param_2 = *puVar1;
    param_2[1] = puVar1[1];
    *(undefined2 *)(param_2 + 2) = *(undefined2 *)(puVar1 + 2);
  }
  return;
}


