
/* ==== FUN_1000a320 @ 1000a320 ==== 
 * signature: undefined4 __cdecl FUN_1000a320(int * param_1, HANDLE param_2, undefined4 * param_3)
 * body: 1000a320-1000a439
 */

undefined4 __cdecl FUN_1000a320(int *param_1,HANDLE param_2,undefined4 *param_3)

{
  ushort uVar1;
  int iVar2;
  ushort uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined1 local_18 [4];
  undefined4 uStack_14;
  undefined4 uStack_10;
  short local_8;
  short local_6;
  
  uVar4 = 0;
  puVar5 = (undefined4 *)0x0;
  iVar2 = GetObjectA(param_2,0x18,local_18);
  if (iVar2 == 0) {
    uVar4 = 0x80040001;
  }
  else {
    uVar1 = local_8 * local_6;
    if (uVar1 == 1) {
      uVar3 = 1;
    }
    else if (uVar1 < 5) {
      uVar3 = 4;
    }
    else if (uVar1 < 9) {
      uVar3 = 8;
    }
    else {
      uVar3 = 0x10;
      if (0x10 < uVar1) {
        uVar3 = (-(ushort)(0x18 < uVar1) & 8) + 0x18;
      }
    }
    if (uVar3 == 0x18) {
      iVar2 = 0x28;
    }
    else {
      iVar2 = (1 << ((byte)uVar3 & 0x1f)) * 4 + 0x28;
    }
    puVar5 = (undefined4 *)(**(code **)(*param_1 + 0xc))(param_1,iVar2);
    *puVar5 = 0x28;
    puVar5[1] = uStack_14;
    puVar5[2] = uStack_10;
    *(short *)(puVar5 + 3) = local_8;
    *(short *)((int)puVar5 + 0xe) = local_6;
    if (uVar3 == 0x18) {
      puVar5[8] = 0;
    }
    else {
      puVar5[8] = 1 << ((byte)uVar3 & 0x1f);
    }
    puVar5[4] = 0;
    puVar5[5] = ((int)(puVar5[1] + 7 + (puVar5[1] + 7 >> 0x1f & 7U)) >> 3) * (uint)uVar3 * puVar5[2]
    ;
    puVar5[9] = 0;
  }
  *param_3 = puVar5;
  return uVar4;
}


