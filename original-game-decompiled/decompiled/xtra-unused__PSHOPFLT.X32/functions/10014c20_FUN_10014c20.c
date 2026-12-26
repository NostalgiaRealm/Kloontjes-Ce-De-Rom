
/* ==== FUN_10014c20 @ 10014c20 ==== 
 * signature: int __cdecl FUN_10014c20(uint * param_1)
 * body: 10014c20-10014c6c
 */

int __cdecl FUN_10014c20(uint *param_1)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  
  puVar2 = param_1;
  if (((uint)param_1 & 1) != 0) {
    puVar3 = param_1;
    if ((char)*param_1 == '\0') goto LAB_10014c68;
    puVar2 = (uint *)((int)param_1 + 1);
  }
  if (((uint)puVar2 & 2) != 0) {
    puVar3 = puVar2;
    if (((char)*puVar2 == '\0') || (puVar3 = (uint *)((int)puVar2 + 1), *(char *)puVar3 == '\0'))
    goto LAB_10014c68;
    puVar2 = (uint *)((int)puVar2 + 2);
  }
  do {
    puVar3 = puVar2;
    uVar1 = *puVar3;
    if ((char)uVar1 == '\0') goto LAB_10014c68;
    if ((char)(uVar1 >> 8) == '\0') goto LAB_10014c67;
    if ((uVar1 & 0xff0000) == 0) goto LAB_10014c66;
    puVar2 = puVar3 + 1;
  } while ((uVar1 & 0xff000000) != 0);
  puVar3 = (uint *)((int)puVar3 + 1);
LAB_10014c66:
  puVar3 = (uint *)((int)puVar3 + 1);
LAB_10014c67:
  puVar3 = (uint *)((int)puVar3 + 1);
LAB_10014c68:
  return (int)puVar3 - (int)param_1;
}


