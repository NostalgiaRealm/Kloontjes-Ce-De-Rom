
/* ==== FUN_14f0_00ba @ 14f0:00ba ==== 
 * signature: undefined __stdcall16far FUN_14f0_00ba(undefined4 * param_1)
 * body: 14f0:00ba-14f0:0109
 */

void __stdcall16far FUN_14f0_00ba(undefined4 *param_1)

{
  if ((param_1 != (undefined4 *)0x0) && (*(int *)0xbd42 != 2)) {
    FUN_1058_078a(*(long *)0xbd44,(long *)*(undefined4 *)0xbd48);
    DAT_1620_bd44 = *param_1;
    DAT_1620_bd48 = ((undefined4 *)param_1)[1];
    FUN_1068_033c((byte *)0xbd44,(uint *)&UINT_1628_1620);
  }
  return;
}


