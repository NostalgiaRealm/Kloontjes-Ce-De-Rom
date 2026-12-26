
/* ==== FUN_1598_0bec @ 1598:0bec ==== 
 * signature: undefined __cdecl16far FUN_1598_0bec(undefined4 param_1, byte * param_2, uint param_3)
 * body: 1598:0bec-1598:0c0f
 */

void __cdecl16far FUN_1598_0bec(undefined4 param_1,byte *param_2,uint param_3)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_1588_08f4((undefined4 *)
                CONCAT22(*(undefined2 *)((int)param_1 + 0xe),
                         (undefined4 *)*(undefined2 *)((int)param_1 + 0xc)),param_2,param_3);
  return;
}


