
/* ==== FUN_10003940 @ 10003940 ==== 
 * signature: undefined __cdecl FUN_10003940(int param_1)
 * body: 10003940-100039be
 */

void __cdecl FUN_10003940(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))(param_1,0,0x5c);
  *(undefined4 **)(param_1 + 0x198) = puVar1;
  *puVar1 = FUN_10005450;
  *(code **)(*(int *)(param_1 + 0x198) + 4) = FUN_10003ed0;
  *(code **)(*(int *)(param_1 + 0x198) + 8) = FUN_100053c0;
  *(code **)(*(int *)(param_1 + 0x198) + 0xc) = FUN_10003e10;
  iVar2 = 0;
  do {
    iVar2 = iVar2 + 4;
    *(code **)(*(int *)(param_1 + 0x198) + 0xc + iVar2) = FUN_10003e10;
  } while (iVar2 < 0x40);
  *(code **)(*(int *)(param_1 + 0x198) + 0x10) = FUN_100039c0;
  *(code **)(*(int *)(param_1 + 0x198) + 0x48) = FUN_10003c40;
  FUN_10005450(param_1);
  return;
}


