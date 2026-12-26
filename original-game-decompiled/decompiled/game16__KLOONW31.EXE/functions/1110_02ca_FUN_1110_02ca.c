
/* ==== FUN_1110_02ca @ 1110:02ca ==== 
 * signature: undefined __stdcall16far FUN_1110_02ca(void)
 * body: 1110:02ca-1110:0304
 */

void __stdcall16far FUN_1110_02ca(void)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = FUN_1218_0096();
  uVar1 = *(undefined4 *)
           ((int)*DAT_1628_0bea +
            *(int *)(iVar2 * 0x18 + (int)*(undefined4 *)*DAT_1628_2592 + 8) * 0x168 + -0x144);
  FUN_1510_0316((int)uVar1,(int)((ulong)uVar1 >> 0x10));
  return;
}


