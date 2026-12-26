
/* ==== FUN_1000213b @ 1000213b ==== 
 * signature: uint __stdcall FUN_1000213b(int param_1, int * param_2, int * param_3)
 * body: 1000213b-100021f8
 */

uint FUN_1000213b(int param_1,int *param_2,int *param_3)

{
  uint *puVar1;
  uint uVar2;
  undefined1 local_24 [4];
  uint local_20;
  uint local_1c;
  uint local_18;
  int local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  uVar2 = (**(code **)(*param_2 + 0x28))(param_2,&local_14);
  if (uVar2 == 0) {
    if (local_14 == 0) {
      uVar2 = 0x8004044c;
    }
    else {
      uVar2 = FUN_10001000(param_2,param_3,&local_20,&local_10,&local_c,&local_1c,&local_18,0,
                           0xffffffff);
      if (uVar2 == 0) {
        *(uint *)(param_1 + 0x2c) = local_10;
        *(uint *)(param_1 + 0x30) = local_c;
        uVar2 = (**(code **)(*param_2 + 0x14))(param_2,&local_8,4,local_24);
        if (uVar2 == 0) {
          uVar2 = FUN_100013c1(local_8);
          puVar1 = (uint *)(param_1 + 0x34);
          *puVar1 = uVar2;
          uVar2 = uVar2 >> (*(byte *)(*(int *)(param_1 + 4) + 0x18) & 0x1f);
          *(undefined4 *)(param_1 + 0x28) = 1;
          *puVar1 = uVar2;
          *puVar1 = *(int *)(param_1 + 0x2c) * uVar2 * 2;
          uVar2 = 0;
        }
      }
    }
  }
  return uVar2;
}


