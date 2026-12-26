
/* ==== FUN_1190_0480 @ 1190:0480 ==== 
 * signature: undefined4 __stdcall16far FUN_1190_0480(char * param_1)
 * body: 1190:0480-1190:04a3
 */

undefined4 __stdcall16far FUN_1190_0480(char *param_1)

{
  char *pcVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  pcVar1 = (char *)param_1;
  if (*param_1 != '\0') {
    return CONCAT22(*(undefined2 *)(pcVar1 + 0x10),*(undefined2 *)(pcVar1 + 0xe));
  }
  return CONCAT22(*(undefined2 *)(pcVar1 + 0x18),*(undefined2 *)(pcVar1 + 0x16));
}


