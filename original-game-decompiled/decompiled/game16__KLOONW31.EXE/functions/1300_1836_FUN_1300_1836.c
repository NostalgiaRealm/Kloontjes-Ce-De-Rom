
/* ==== FUN_1300_1836 @ 1300:1836 ==== 
 * signature: ulong __stdcall16far FUN_1300_1836(undefined2 param_1, undefined4 param_2, uint param_3, int param_4)
 * body: 1300:1836-1300:18b5
 */

ulong __stdcall16far FUN_1300_1836(undefined2 param_1,undefined4 param_2,uint param_3,int param_4)

{
  ulong uVar1;
  uint *puVar2;
  
  puVar2 = (uint *)&UINT_1628_1628;
  FUN_1268_0076(param_1,param_2,param_3,param_4);
  if ((param_3 == 0x102) && (((uint)param_2 & 0xc000) == 0xc000)) {
    GETPARENT(0x1268,param_4,puVar2);
    POSTMESSAGE();
  }
  uVar1 = FUN_1248_09bc(param_1,param_2,param_3,param_4,DAT_1628_2a50);
  if ((param_3 == 0x202) || (param_3 == 0x102)) {
    FUN_1310_076c(param_4);
  }
  return uVar1;
}


