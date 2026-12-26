
/* ==== FUN_100038d4 @ 100038d4 ==== 
 * signature: undefined4 * __cdecl FUN_100038d4(int param_1, int param_2)
 * body: 100038d4-10003923
 */

undefined4 * __cdecl FUN_100038d4(int param_1,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  FUN_10003644(9);
  puVar1 = (undefined4 *)FUN_10003a57(param_2 * param_1);
  if ((puVar1 != (undefined4 *)0x0) &&
     (puVar3 = (undefined4 *)((param_2 * param_1 + 3U & 0xfffffffc) + (int)puVar1), puVar1 < puVar3)
     ) {
    uVar2 = (uint)((int)puVar3 + (3 - (int)puVar1)) >> 2;
    puVar3 = puVar1;
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
  }
  FUN_100036c6(9);
  return puVar1;
}


