
/* ==== FUN_1288_0000 @ 1288:0000 ==== 
 * signature: undefined __stdcall16far FUN_1288_0000(undefined2 param_1, undefined4 param_2)
 * body: 1288:0000-1288:003c
 */

void __stdcall16far FUN_1288_0000(undefined2 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 unaff_SS;
  undefined4 local_106 [65];
  
  puVar3 = local_106;
                    /* Segment:    82
                       Offset:     00129580
                       Length:     003c
                       Min Alloc:  003d
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  for (iVar2 = 0x41; iVar2 != 0; iVar2 = iVar2 + -1) {
    puVar1 = puVar3;
    puVar3 = puVar3 + 1;
    *puVar1 = 0;
  }
  FUN_15c0_9cf0((undefined4 *)CONCAT22(unaff_SS,local_106));
  GETPRIVATEPROFILEINT((uint *)&UINT_1628_15c0,local_106,unaff_SS,param_1,param_2);
  return;
}


