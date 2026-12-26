
/* ==== FUN_004ceffa @ 004ceffa ==== 
 * signature: short __stdcall FUN_004ceffa(short param_1, short param_2, ushort param_3, short param_4)
 * body: 004ceffa-004cf05e
 */

short FUN_004ceffa(short param_1,short param_2,ushort param_3,short param_4)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  
  uVar1 = param_4 + 1;
  if (param_3 < uVar1) {
    uVar3 = param_3;
    do {
      uVar2 = uVar3 & 3;
      uVar3 = uVar3 + 1;
      *DAT_005354e0 = (&DAT_005354e8)[(uint)uVar2 * 2] + (int)param_1;
      DAT_005354e0[1] = (&DAT_005354ec)[(uint)uVar2 * 2] + (int)param_2;
      DAT_005354e0 = DAT_005354e0 + 2;
    } while (uVar3 < uVar1);
  }
  return uVar1 - param_3;
}


