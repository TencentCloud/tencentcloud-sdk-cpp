/*
 * Copyright (c) 2017-2025 Tencent. All Rights Reserved.
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *    http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 */

#include <tencentcloud/tione/v20211111/model/EvaluationCOSCredential.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

EvaluationCOSCredential::EvaluationCOSCredential() :
    m_tempSecretIdHasBeenSet(false),
    m_tempSecretKeyHasBeenSet(false),
    m_tokenHasBeenSet(false),
    m_expiredTimeHasBeenSet(false),
    m_startTimeHasBeenSet(false),
    m_expirationHasBeenSet(false)
{
}

CoreInternalOutcome EvaluationCOSCredential::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("TempSecretId") && !value["TempSecretId"].IsNull())
    {
        if (!value["TempSecretId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `EvaluationCOSCredential.TempSecretId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_tempSecretId = string(value["TempSecretId"].GetString());
        m_tempSecretIdHasBeenSet = true;
    }

    if (value.HasMember("TempSecretKey") && !value["TempSecretKey"].IsNull())
    {
        if (!value["TempSecretKey"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `EvaluationCOSCredential.TempSecretKey` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_tempSecretKey = string(value["TempSecretKey"].GetString());
        m_tempSecretKeyHasBeenSet = true;
    }

    if (value.HasMember("Token") && !value["Token"].IsNull())
    {
        if (!value["Token"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `EvaluationCOSCredential.Token` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_token = string(value["Token"].GetString());
        m_tokenHasBeenSet = true;
    }

    if (value.HasMember("ExpiredTime") && !value["ExpiredTime"].IsNull())
    {
        if (!value["ExpiredTime"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `EvaluationCOSCredential.ExpiredTime` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_expiredTime = value["ExpiredTime"].GetInt64();
        m_expiredTimeHasBeenSet = true;
    }

    if (value.HasMember("StartTime") && !value["StartTime"].IsNull())
    {
        if (!value["StartTime"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `EvaluationCOSCredential.StartTime` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_startTime = value["StartTime"].GetInt64();
        m_startTimeHasBeenSet = true;
    }

    if (value.HasMember("Expiration") && !value["Expiration"].IsNull())
    {
        if (!value["Expiration"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `EvaluationCOSCredential.Expiration` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_expiration = string(value["Expiration"].GetString());
        m_expirationHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void EvaluationCOSCredential::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_tempSecretIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TempSecretId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_tempSecretId.c_str(), allocator).Move(), allocator);
    }

    if (m_tempSecretKeyHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TempSecretKey";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_tempSecretKey.c_str(), allocator).Move(), allocator);
    }

    if (m_tokenHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Token";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_token.c_str(), allocator).Move(), allocator);
    }

    if (m_expiredTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ExpiredTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_expiredTime, allocator);
    }

    if (m_startTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "StartTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_startTime, allocator);
    }

    if (m_expirationHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Expiration";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_expiration.c_str(), allocator).Move(), allocator);
    }

}


string EvaluationCOSCredential::GetTempSecretId() const
{
    return m_tempSecretId;
}

void EvaluationCOSCredential::SetTempSecretId(const string& _tempSecretId)
{
    m_tempSecretId = _tempSecretId;
    m_tempSecretIdHasBeenSet = true;
}

bool EvaluationCOSCredential::TempSecretIdHasBeenSet() const
{
    return m_tempSecretIdHasBeenSet;
}

string EvaluationCOSCredential::GetTempSecretKey() const
{
    return m_tempSecretKey;
}

void EvaluationCOSCredential::SetTempSecretKey(const string& _tempSecretKey)
{
    m_tempSecretKey = _tempSecretKey;
    m_tempSecretKeyHasBeenSet = true;
}

bool EvaluationCOSCredential::TempSecretKeyHasBeenSet() const
{
    return m_tempSecretKeyHasBeenSet;
}

string EvaluationCOSCredential::GetToken() const
{
    return m_token;
}

void EvaluationCOSCredential::SetToken(const string& _token)
{
    m_token = _token;
    m_tokenHasBeenSet = true;
}

bool EvaluationCOSCredential::TokenHasBeenSet() const
{
    return m_tokenHasBeenSet;
}

int64_t EvaluationCOSCredential::GetExpiredTime() const
{
    return m_expiredTime;
}

void EvaluationCOSCredential::SetExpiredTime(const int64_t& _expiredTime)
{
    m_expiredTime = _expiredTime;
    m_expiredTimeHasBeenSet = true;
}

bool EvaluationCOSCredential::ExpiredTimeHasBeenSet() const
{
    return m_expiredTimeHasBeenSet;
}

int64_t EvaluationCOSCredential::GetStartTime() const
{
    return m_startTime;
}

void EvaluationCOSCredential::SetStartTime(const int64_t& _startTime)
{
    m_startTime = _startTime;
    m_startTimeHasBeenSet = true;
}

bool EvaluationCOSCredential::StartTimeHasBeenSet() const
{
    return m_startTimeHasBeenSet;
}

string EvaluationCOSCredential::GetExpiration() const
{
    return m_expiration;
}

void EvaluationCOSCredential::SetExpiration(const string& _expiration)
{
    m_expiration = _expiration;
    m_expirationHasBeenSet = true;
}

bool EvaluationCOSCredential::ExpirationHasBeenSet() const
{
    return m_expirationHasBeenSet;
}

