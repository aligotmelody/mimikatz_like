#include <iostream>
#inlcude "windows.h"

using namespace std;
// Checking whether it's running as Administrator or not
bool isElevatedProcess(){
	bool isElevated;
	HANDLE AccessToken;
	
	if(OpenProcessToken(GetCurrentProcess(), TOKEN_QUERY, &AccessToken)){
		TOKEN_ELEVATION elevation;
		DWORD token_check = sizeof(TOKEN_ELEVATION);
		if (GetTokenInformation(access_token, TokenElevation, &elevation, &token_check){
			isElevated = elevation.TokenIsElevated;
			
		}
	}
	
	if (AccessToken){
		CloseHandle(AccessToken);
	}
	return isElevated;

}


int main(){
	if (isElevatedProcess){
		printf("We have the required privileges");
	}else{
		printf("We don't have the required privileges, RUN as Administrator");
}
