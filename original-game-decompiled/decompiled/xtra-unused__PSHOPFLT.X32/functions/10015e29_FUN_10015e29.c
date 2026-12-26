
/* ==== FUN_10015e29 @ 10015e29 ==== 
 * signature: undefined __cdecl FUN_10015e29(uint * param_1, uint * param_2, uint param_3, int param_4, uint * param_5, uint * param_6)
 * body: 10015e29-1001613a
 */

void __cdecl
FUN_10015e29(uint *param_1,uint *param_2,uint param_3,int param_4,uint *param_5,uint *param_6)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  DWORD local_8;
  
  puVar1 = param_2;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  if ((param_3 & 0x10) != 0) {
    local_8 = 0xc000008f;
    *(byte *)(param_1 + 1) = (byte)param_1[1] | 1;
  }
  if ((param_3 & 2) != 0) {
    local_8 = 0xc0000093;
    *(byte *)(param_1 + 1) = (byte)param_1[1] | 2;
  }
  if ((param_3 & 1) != 0) {
    local_8 = 0xc0000091;
    *(byte *)(param_1 + 1) = (byte)param_1[1] | 4;
  }
  if ((param_3 & 4) != 0) {
    local_8 = 0xc000008e;
    *(byte *)(param_1 + 1) = (byte)param_1[1] | 8;
  }
  if ((param_3 & 8) != 0) {
    local_8 = 0xc0000090;
    *(byte *)(param_1 + 1) = (byte)param_1[1] | 0x10;
  }
  uVar3 = param_1[2];
  param_1[2] = ((~*param_2 & 1) << 4 ^ uVar3) & 0x10 ^ uVar3;
  uVar3 = param_1[2];
  param_1[2] = ((uint)((*param_2 & 4) == 0) << 3 ^ uVar3) & 8 ^ uVar3;
  uVar3 = param_1[2];
  param_1[2] = ((uint)((*param_2 & 8) == 0) << 2 ^ uVar3) & 4 ^ uVar3;
  uVar3 = param_1[2];
  param_1[2] = ((uint)((*param_2 & 0x10) == 0) * 2 ^ uVar3) & 2 ^ uVar3;
  uVar3 = param_1[2];
  param_1[2] = ((*param_2 & 0x20) == 0 ^ uVar3) & 1 ^ uVar3;
  uVar3 = FUN_100164b2();
  puVar2 = param_6;
  if ((uVar3 & 1) != 0) {
    *(byte *)(param_1 + 3) = (byte)param_1[3] | 0x10;
  }
  if ((uVar3 & 4) != 0) {
    *(byte *)(param_1 + 3) = (byte)param_1[3] | 8;
  }
  if ((uVar3 & 8) != 0) {
    *(byte *)(param_1 + 3) = (byte)param_1[3] | 4;
  }
  if ((uVar3 & 0x10) != 0) {
    *(byte *)(param_1 + 3) = (byte)param_1[3] | 2;
  }
  if ((uVar3 & 0x20) != 0) {
    *(byte *)(param_1 + 3) = (byte)param_1[3] | 1;
  }
  uVar3 = *puVar1 & 0xc00;
  if (uVar3 == 0) {
    *(byte *)param_1 = (byte)*param_1 & 0xfc;
  }
  else if (uVar3 == 0x400) {
    *param_1 = *param_1 & 0xfffffffd | 1;
  }
  else if (uVar3 == 0x800) {
    *param_1 = *param_1 & 0xfffffffe | 2;
  }
  else if (uVar3 == 0xc00) {
    *(byte *)param_1 = (byte)*param_1 | 3;
  }
  uVar3 = *puVar1 & 0x300;
  if (uVar3 == 0) {
    *param_1 = *param_1 & 0xffffffeb | 8;
  }
  else if (uVar3 == 0x200) {
    *param_1 = *param_1 & 0xffffffe7 | 4;
  }
  else if (uVar3 == 0x300) {
    *(byte *)param_1 = (byte)*param_1 & 0xe3;
  }
  *param_1 = (param_4 << 5 ^ *param_1) & 0x1ffe0 ^ *param_1;
  *(byte *)(param_1 + 8) = (byte)param_1[8] | 1;
  param_1[8] = param_1[8] & 0xffffffe3 | 2;
  param_1[5] = param_5[1];
  param_1[4] = *param_5;
  *(byte *)(param_1 + 0x14) = (byte)param_1[0x14] | 1;
  param_1[0x14] = param_1[0x14] & 0xffffffe3 | 2;
  param_1[0x11] = param_6[1];
  param_1[0x10] = *param_6;
  FUN_100164c3();
  RaiseException(local_8,0,1,(ULONG_PTR *)&param_1);
  puVar4 = param_1 + 2;
  if ((*puVar4 & 0x10) != 0) {
    *(byte *)puVar1 = (byte)*puVar1 & 0xfe;
  }
  if ((*puVar4 & 8) != 0) {
    *(byte *)puVar1 = (byte)*puVar1 & 0xfb;
  }
  if ((*puVar4 & 4) != 0) {
    *(byte *)puVar1 = (byte)*puVar1 & 0xf7;
  }
  if ((*puVar4 & 2) != 0) {
    *(byte *)puVar1 = (byte)*puVar1 & 0xef;
  }
  if ((*puVar4 & 1) != 0) {
    *(byte *)puVar1 = (byte)*puVar1 & 0xdf;
  }
  uVar3 = *param_1 & 3;
  if (uVar3 == 0) {
    *(byte *)((int)puVar1 + 1) = *(byte *)((int)puVar1 + 1) & 0xf3;
  }
  else if (uVar3 == 1) {
    *puVar1 = *puVar1 & 0xfffff7ff | 0x400;
  }
  else if (uVar3 == 2) {
    *puVar1 = *puVar1 & 0xfffffbff | 0x800;
  }
  else if (uVar3 == 3) {
    *(byte *)((int)puVar1 + 1) = *(byte *)((int)puVar1 + 1) | 0xc;
  }
  uVar3 = (*param_1 & 0x1c) >> 2;
  if (uVar3 == 0) {
    *puVar1 = *puVar1 & 0xfffff3ff | 0x300;
  }
  else if (uVar3 == 1) {
    *puVar1 = *puVar1 & 0xfffff3ff | 0x200;
  }
  else if (uVar3 == 2) {
    *(byte *)((int)puVar1 + 1) = *(byte *)((int)puVar1 + 1) & 0xf3;
  }
  puVar2[1] = param_1[0x11];
  *puVar2 = param_1[0x10];
  return;
}


