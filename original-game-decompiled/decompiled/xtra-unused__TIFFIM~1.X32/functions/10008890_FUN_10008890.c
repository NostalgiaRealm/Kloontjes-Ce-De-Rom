
/* ==== FUN_10008890 @ 10008890 ==== 
 * signature: undefined4 __cdecl FUN_10008890(int param_1, uint param_2)
 * body: 10008890-10008906
 */

undefined4 __cdecl FUN_10008890(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((*(byte *)(param_1 + 0xc) & 0x20) == 0) {
    iVar1 = (**(code **)(param_1 + 0x144))(param_1);
    if (iVar1 == 0) {
      return 0;
    }
    *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 0x20;
  }
  *(uint *)(param_1 + 0x124) = param_2;
  *(uint *)(param_1 + 0x11c) = (param_2 % *(uint *)(param_1 + 0xbc)) * *(int *)(param_1 + 0x50);
  *(undefined4 *)(param_1 + 0x198) = *(undefined4 *)(param_1 + 400);
  *(undefined4 *)(param_1 + 0x19c) = *(undefined4 *)(*(int *)(param_1 + 200) + param_2 * 4);
  uVar2 = (**(code **)(param_1 + 0x148))(param_1,param_2 / *(uint *)(param_1 + 0xbc));
  return uVar2;
}


