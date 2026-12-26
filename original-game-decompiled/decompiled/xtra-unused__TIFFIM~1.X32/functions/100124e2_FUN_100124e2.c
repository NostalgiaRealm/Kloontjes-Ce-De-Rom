
/* ==== FUN_100124e2 @ 100124e2 ==== 
 * signature: undefined __fastcall FUN_100124e2(undefined4 * param_1, undefined4 param_2)
 * body: 100124e2-100124e3
 */

void __fastcall FUN_100124e2(undefined4 *param_1,undefined4 param_2)

{
  code *pcVar1;
  undefined4 in_EAX;
  undefined4 *puVar2;
  char *pcVar3;
  char unaff_BH;
  
  puVar2 = (undefined4 *)
           CONCAT22((short)((uint)param_1 >> 0x10),
                    CONCAT11((char)((uint)param_1 >> 8) + (char)param_1,(char)param_1));
  pcVar3 = (char *)CONCAT31((int3)((uint)param_2 >> 8),(char)param_2 + unaff_BH);
  *pcVar3 = *pcVar3 + ((byte)((uint)in_EAX >> 8) & (byte)((uint)*param_1 >> 8) &
                       (byte)((uint)*puVar2 >> 8) & (byte)((uint)*puVar2 >> 8));
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


