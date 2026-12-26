
/* ==== FUN_1188_017c @ 1188:017c ==== 
 * signature: bool __stdcall16far FUN_1188_017c(byte * param_1, undefined2 param_2, byte * param_3, undefined2 param_4)
 * body: 1188:017c-1188:01bc
 */

bool __stdcall16far FUN_1188_017c(byte *param_1,undefined2 param_2,byte *param_3,undefined2 param_4)

{
  int iVar1;
  
  iVar1 = FUN_1080_0dae((uint)*param_1,(uint)*param_3,(int)(param_1 + 1),param_2,(int)(param_3 + 1),
                        param_4);
  return (bool)('\x01' - (iVar1 == 0));
}


