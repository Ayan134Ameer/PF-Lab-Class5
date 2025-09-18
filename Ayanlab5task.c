#include <stdio.h>
int main(){
	int DT;
	int SC;
	printf("Enter device type\n");
	printf("Enter 1 for Laptop,2 for smartphone, 3 for router\n");
	scanf("%d",&DT);
	printf("Enter symptom code\n");
	scanf("%d",&SC);

	if (DT==1){
		switch(SC) {
			case 10:
				printf("Check power adapter and battery connections. Try adifferent power outlet. Removebattery and hold power buttonfor 30 seconds.\n");
				break;
			case 11:
				printf("Clean fans and ensure proper ventilation. Check for dust accumulation. Use a cooling pad. Monitor CPU usage.\n");
				break;
			case 12:
				printf("Run system diagnostics and check resource usage. Scan for malware. Upgrade RAM if necessary. Defragment hard drive.\n");
				break;
			default:
				break;
		}
	}
	else if(DT==2){
		switch(SC) {
			case 20:
				printf("Run battery calibration tool and check for background apps. Reduce screen brightness. Disable unnecessary connectivity features.\n");
				break;
			case 21:
				printf("Check SIM card and network settings. Toggle airplane mode. Update carrier settings. Check for network outages.\n");
				break;
			case 22:
				printf("Perform screen calibration test. Clean screen surface. Restart device. Check for software updates.\n");
				break;
			default:
				break;
		}
	}
	else if(DT==3){
		switch(SC) {
			case 30:
				printf("Check ISP status and router cables. Restart modem and router. Check WAN connection settings. Verify internet subscription.\n");
				break;
			case 31:
				printf("Reposition router and check antenna connections. Reduce interference from other devices. Change Wi-Fi channel. Consider range extender.\n");
				break;
			case 32:
				printf("Check MAC filtering and DHCP settings. Verify Wi-Fipassword. Restart connecting device. Check for IP conflicts.\n");
				break;
			default:
				break;
		}
	}

	return 0;
}
