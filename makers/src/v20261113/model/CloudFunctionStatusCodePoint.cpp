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

#include <tencentcloud/makers/v20261113/model/CloudFunctionStatusCodePoint.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Makers::V20261113::Model;
using namespace std;

CloudFunctionStatusCodePoint::CloudFunctionStatusCodePoint() :
    m_tsHasBeenSet(false),
    m_code2xxHasBeenSet(false),
    m_code3xxHasBeenSet(false),
    m_code4xxHasBeenSet(false),
    m_code5xxHasBeenSet(false)
{
}

CoreInternalOutcome CloudFunctionStatusCodePoint::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Ts") && !value["Ts"].IsNull())
    {
        if (!value["Ts"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `CloudFunctionStatusCodePoint.Ts` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_ts = value["Ts"].GetInt64();
        m_tsHasBeenSet = true;
    }

    if (value.HasMember("Code2xx") && !value["Code2xx"].IsNull())
    {
        if (!value["Code2xx"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `CloudFunctionStatusCodePoint.Code2xx` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_code2xx = value["Code2xx"].GetInt64();
        m_code2xxHasBeenSet = true;
    }

    if (value.HasMember("Code3xx") && !value["Code3xx"].IsNull())
    {
        if (!value["Code3xx"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `CloudFunctionStatusCodePoint.Code3xx` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_code3xx = value["Code3xx"].GetInt64();
        m_code3xxHasBeenSet = true;
    }

    if (value.HasMember("Code4xx") && !value["Code4xx"].IsNull())
    {
        if (!value["Code4xx"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `CloudFunctionStatusCodePoint.Code4xx` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_code4xx = value["Code4xx"].GetInt64();
        m_code4xxHasBeenSet = true;
    }

    if (value.HasMember("Code5xx") && !value["Code5xx"].IsNull())
    {
        if (!value["Code5xx"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `CloudFunctionStatusCodePoint.Code5xx` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_code5xx = value["Code5xx"].GetInt64();
        m_code5xxHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void CloudFunctionStatusCodePoint::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_tsHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Ts";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_ts, allocator);
    }

    if (m_code2xxHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Code2xx";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_code2xx, allocator);
    }

    if (m_code3xxHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Code3xx";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_code3xx, allocator);
    }

    if (m_code4xxHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Code4xx";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_code4xx, allocator);
    }

    if (m_code5xxHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Code5xx";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_code5xx, allocator);
    }

}


int64_t CloudFunctionStatusCodePoint::GetTs() const
{
    return m_ts;
}

void CloudFunctionStatusCodePoint::SetTs(const int64_t& _ts)
{
    m_ts = _ts;
    m_tsHasBeenSet = true;
}

bool CloudFunctionStatusCodePoint::TsHasBeenSet() const
{
    return m_tsHasBeenSet;
}

int64_t CloudFunctionStatusCodePoint::GetCode2xx() const
{
    return m_code2xx;
}

void CloudFunctionStatusCodePoint::SetCode2xx(const int64_t& _code2xx)
{
    m_code2xx = _code2xx;
    m_code2xxHasBeenSet = true;
}

bool CloudFunctionStatusCodePoint::Code2xxHasBeenSet() const
{
    return m_code2xxHasBeenSet;
}

int64_t CloudFunctionStatusCodePoint::GetCode3xx() const
{
    return m_code3xx;
}

void CloudFunctionStatusCodePoint::SetCode3xx(const int64_t& _code3xx)
{
    m_code3xx = _code3xx;
    m_code3xxHasBeenSet = true;
}

bool CloudFunctionStatusCodePoint::Code3xxHasBeenSet() const
{
    return m_code3xxHasBeenSet;
}

int64_t CloudFunctionStatusCodePoint::GetCode4xx() const
{
    return m_code4xx;
}

void CloudFunctionStatusCodePoint::SetCode4xx(const int64_t& _code4xx)
{
    m_code4xx = _code4xx;
    m_code4xxHasBeenSet = true;
}

bool CloudFunctionStatusCodePoint::Code4xxHasBeenSet() const
{
    return m_code4xxHasBeenSet;
}

int64_t CloudFunctionStatusCodePoint::GetCode5xx() const
{
    return m_code5xx;
}

void CloudFunctionStatusCodePoint::SetCode5xx(const int64_t& _code5xx)
{
    m_code5xx = _code5xx;
    m_code5xxHasBeenSet = true;
}

bool CloudFunctionStatusCodePoint::Code5xxHasBeenSet() const
{
    return m_code5xxHasBeenSet;
}

