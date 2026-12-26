
/* ==== FUN_1000a55a @ 1000a55a ==== 
 * signature: undefined __fastcall FUN_1000a55a(undefined4 param_1, char param_2)
 * body: 1000a55a-1000a55b
 */

/* WARNING: Unable to track spacebase fully for stack */

void __fastcall FUN_1000a55a(undefined4 param_1,char param_2)

{
  code *pcVar1;
  undefined4 in_EAX;
  char *pcVar2;
  int unaff_EBX;
  undefined2 in_FS;
  
  pcVar2 = (char *)CONCAT31((int3)((uint)in_EAX >> 8),(char)in_EAX + ']');
  *pcVar2 = *pcVar2 + param_2;
  pcVar2 = pcVar2 + -1;
  pcRama3641000 = pcVar2;
  *pcVar2 = *pcVar2 + param_2;
  *(undefined2 *)(unaff_EBX + -0x5c4bf000) = in_FS;
  *pcVar2 = *pcVar2 + param_2;
  *pcVar2 = *pcVar2 + param_2;
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


