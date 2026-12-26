
/* ==== FUN_1000f198 @ 1000f198 ==== 
 * signature: uint * __cdecl FUN_1000f198(uint * param_1, uint * param_2)
 * body: 1000f198-1000f1d9
 */

/* WARNING: Removing unreachable block (ram,0x1000f1a4) */
/* WARNING: Removing unreachable block (ram,0x1000f1a9) */
/* WARNING: Removing unreachable block (ram,0x1000f1ab) */

uint * __cdecl FUN_1000f198(uint *param_1,uint *param_2)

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
      if (((uint)param_2 & 2) == 0) goto LAB_1000f1b8;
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
LAB_1000f1b8:
  do {
    uVar3 = *param_2;
    if ((char)uVar3 == '\0') {
LAB_1000f220:
      *(char *)puVar4 = (char)uVar3;
      return param_1;
    }
    if ((char)(uVar3 >> 8) == '\0') {
LAB_1000f218:
      *(char *)puVar4 = (char)uVar3;
      uVar3 = uVar3 >> 8 & 0xff;
      puVar4 = (uint *)((int)puVar4 + 1);
      goto LAB_1000f220;
    }
    if ((uVar3 & 0xff0000) == 0) {
      *(char *)puVar4 = (char)uVar3;
      uVar3 = uVar3 >> 8;
      puVar4 = (uint *)((int)puVar4 + 1);
      goto LAB_1000f218;
    }
    *puVar4 = uVar3;
    if ((uVar3 & 0xff000000) == 0) {
      return param_1;
    }
    param_2 = param_2 + 1;
    puVar4 = puVar4 + 1;
  } while( true );
}


