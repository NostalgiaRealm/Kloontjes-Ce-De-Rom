
/* ==== FUN_004aabf8 @ 004aabf8 ==== 
 * signature: undefined __stdcall FUN_004aabf8(HDC param_1, short * param_2, undefined4 * param_3)
 * body: 004aabf8-004aac64
 */

void FUN_004aabf8(HDC param_1,short *param_2,undefined4 *param_3)

{
  ushort uVar1;
  short sVar2;
  HBITMAP ho;
  ushort *puVar3;
  int iVar4;
  ushort local_34 [16];
  int local_14 [4];
  
  puVar3 = (ushort *)*param_3;
  sVar2 = 0;
  do {
    uVar1 = *puVar3;
    puVar3 = puVar3 + 1;
    iVar4 = (int)sVar2;
    sVar2 = sVar2 + 1;
    local_34[iVar4] = ~uVar1;
  } while (sVar2 < 0x10);
  ho = CreateBitmap(0x10,0x10,1,1,local_34);
  FUN_0040c736(param_2,local_14);
  FUN_004ff2af(param_1,ho,local_14,0,1,0xcc0020);
  DeleteObject(ho);
  return;
}


