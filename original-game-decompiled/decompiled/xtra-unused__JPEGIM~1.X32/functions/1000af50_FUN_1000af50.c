
/* ==== FUN_1000af50 @ 1000af50 ==== 
 * signature: undefined __cdecl FUN_1000af50(int param_1)
 * body: 1000af50-1000afcb
 */

void __cdecl FUN_1000af50(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x30);
  *(undefined4 **)(param_1 + 0x1a4) = puVar1;
  *puVar1 = FUN_1000b0a0;
  *(undefined1 *)(puVar1 + 2) = 0;
  puVar1[10] = *(int *)(param_1 + 0x6c) * *(int *)(param_1 + 0x5c);
  if (*(int *)(param_1 + 0x118) == 2) {
    puVar1[1] = FUN_1000b0c0;
    puVar1[3] = FUN_1000b340;
    uVar2 = (**(code **)(*(int *)(param_1 + 4) + 4))(param_1,1,puVar1[10]);
    puVar1[8] = uVar2;
  }
  else {
    puVar1[1] = FUN_1000b180;
    puVar1[3] = FUN_1000b1c0;
    puVar1[8] = 0;
  }
  FUN_1000afd0(param_1);
  return;
}


