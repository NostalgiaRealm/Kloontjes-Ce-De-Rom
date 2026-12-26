
/* ==== FUN_10002c7c @ 10002c7c ==== 
 * signature: undefined4 __cdecl FUN_10002c7c(uint * param_1, uint param_2)
 * body: 10002c7c-10002dca
 */

undefined4 __cdecl FUN_10002c7c(uint *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar4 = (ushort)(param_2 >> 0x10);
  *param_1 = (uint)(uVar4 >> 5);
  uVar1 = (uint)((param_2 & 0x100000) == 0);
  param_1[1] = uVar1;
  if (uVar4 >> 5 == 0x7ff) {
    uVar2 = (uVar4 & 0xffff0008) >> 3;
    param_1[2] = uVar2;
    uVar6 = 4 - ((uVar4 & 0xffff0006) >> 1);
    param_1[3] = uVar6;
    param_1[4] = (uint)((param_2 & 0x10000) == 0);
    uVar5 = (uint)((ushort)param_2 >> 0xc);
    param_1[5] = uVar5;
    uVar3 = (uint)(((ushort)param_2 & 0xc00) >> 10);
    param_1[6] = uVar3;
    param_1[7] = (uint)(((ushort)param_2 & 0x200) >> 9);
    param_1[8] = (uint)(((ushort)param_2 & 0x100) >> 8);
    param_1[9] = (uint)(((ushort)param_2 & 0xc0) >> 6);
    param_1[10] = (uint)(((ushort)param_2 & 0x30) >> 4);
    param_1[0xb] = (uint)(((ushort)param_2 & 8) >> 3);
    param_1[0xc] = (uint)(((ushort)param_2 & 4) >> 2);
    param_1[0xd] = param_2 & 3;
    if (((((((DAT_1001739c & 1) == 0) || (uVar6 == 3)) && (uVar5 != 0xf)) &&
         ((uVar5 != 0 && (uVar3 != 3)))) && ((uVar1 == 0 || ((uVar2 != 1 && (uVar6 == 3)))))) &&
       (uVar6 == 3)) {
      return 1;
    }
  }
  return 0;
}


