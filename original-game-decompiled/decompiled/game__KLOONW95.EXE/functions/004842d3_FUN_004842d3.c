
/* ==== FUN_004842d3 @ 004842d3 ==== 
 * signature: uint __stdcall FUN_004842d3(undefined4 param_1, char * param_2, int * param_3)
 * body: 004842d3-00484301
 */

uint FUN_004842d3(undefined4 param_1,char *param_2,int *param_3)

{
  short sVar1;
  size_t sVar2;
  
  sVar2 = _strlen(param_2);
  sVar1 = FUN_00483243(param_2,sVar2);
  *param_3 = (int)sVar1;
  return -(uint)(sVar1 == -1) & 0x80040001;
}


