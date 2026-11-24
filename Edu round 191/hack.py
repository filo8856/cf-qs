import requests

url = "https://bpgc.drinkrun.workers.dev/api/verify"

for i in range(10):
    r = requests.get(
        url,
        headers={"Authorization": "Bearer definitely-wrong-test-key"},
        timeout=5
    )
    print(i + 1, r.status_code)