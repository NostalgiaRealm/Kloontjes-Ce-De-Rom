
/* ==== FUN_10014de8 @ 10014de8 ==== 
 * signature: uint * __cdecl FUN_10014de8(uint * param_1, uint * param_2)
 * body: 10014de8-10014e29
 */

/* WARNING: Removing unreachable block (ram,0x10014df4) */
/* WARNING: Removing unreachable block (ram,0x10014df9) */
/* WARNING: Removing unreachable block (ram,0x10014dfb) */

uint * __cdecl FUN_10014de8(uint *param_1,uint *param_2)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  uint *puVar4;
  
  puVar4 = param_1;
  if (((uint)param_2 & 3) != 0) {
    if (((uint)param_2 & 1) != 0) {
      uVar3 = *param_2;
      param_2 = (uint *)((int)param_2 + 1);
      *(char *)param_1 = (char)uVar3;
      puVar4 = (uint *)((int)param_1 + 1);
      if ((char)uVar3 == '\0') {
        return param_1;
      }
      if (((uint)param_2 & 2) == 0) goto LAB_10014e08;
    }
    uVar3 = *param_2;
    param_2 = (uint *)((int)param_2 + 2);
    cVar2 = (char)(short)uVar3;
    *(char *)puVar4 = cVar2;
    cVar1 = (char)((ushort)(short)uVar3 >> 8);
    if (cVar2 == '\0') {
      return param_1;
    }
    *(char *)((int)puVar4 + 1) = cVar1;
    if (cVar1 == '\0') {
      return param_1;
    }
    puVar4 = (uint *)((int)puVar4 + 2);
  }
LAB_10014e08:
  do {
    uVar3 = *param_2;
    if ((char)uVar3 == '\0') {
LAB_10014e70:
      *(char *)puVar4 = (char)uVar3;
      return param_1;
    }
    if ((char)(uVar3 >> 8) == '\0') {
LAB_10014e68:
      *(char *)puVar4 = (char)uVar3;
      uVar3 = uVar3 >> 8 & 0xff;
      puVar4 = (uint *)((int)puVar4 + 1);
      goto LAB_10014e70;
    }
    if ((uVar3 & 0xff0000) == 0) {
      *(char *)puVar4 = (char)uVar3;
      uVar3 = uVar3 >> 8;
      puVar4 = (uint *)((int)puVar4 + 1);
      goto LAB_10014e68;
    }
    *puVar4 = uVar3;
    if ((uVar3 & 0xff000000) == 0) {
      return param_1;
    }
    param_2 = param_2 + 1;
    puVar4 = puVar4 + 1;
  } while( true );
}


