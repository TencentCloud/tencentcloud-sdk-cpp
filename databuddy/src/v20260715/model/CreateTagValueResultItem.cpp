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

#include <tencentcloud/databuddy/v20260715/model/CreateTagValueResultItem.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Databuddy::V20260715::Model;
using namespace std;

CreateTagValueResultItem::CreateTagValueResultItem() :
    m_tagValueHasBeenSet(false),
    m_tagValueIdHasBeenSet(false),
    m_resultHasBeenSet(false),
    m_isNewAddHasBeenSet(false),
    m_errorCodeHasBeenSet(false),
    m_errorMessageHasBeenSet(false)
{
}

CoreInternalOutcome CreateTagValueResultItem::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("TagValue") && !value["TagValue"].IsNull())
    {
        if (!value["TagValue"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CreateTagValueResultItem.TagValue` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_tagValue = string(value["TagValue"].GetString());
        m_tagValueHasBeenSet = true;
    }

    if (value.HasMember("TagValueId") && !value["TagValueId"].IsNull())
    {
        if (!value["TagValueId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CreateTagValueResultItem.TagValueId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_tagValueId = string(value["TagValueId"].GetString());
        m_tagValueIdHasBeenSet = true;
    }

    if (value.HasMember("Result") && !value["Result"].IsNull())
    {
        if (!value["Result"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `CreateTagValueResultItem.Result` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_result = value["Result"].GetInt64();
        m_resultHasBeenSet = true;
    }

    if (value.HasMember("IsNewAdd") && !value["IsNewAdd"].IsNull())
    {
        if (!value["IsNewAdd"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `CreateTagValueResultItem.IsNewAdd` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_isNewAdd = value["IsNewAdd"].GetBool();
        m_isNewAddHasBeenSet = true;
    }

    if (value.HasMember("ErrorCode") && !value["ErrorCode"].IsNull())
    {
        if (!value["ErrorCode"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CreateTagValueResultItem.ErrorCode` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_errorCode = string(value["ErrorCode"].GetString());
        m_errorCodeHasBeenSet = true;
    }

    if (value.HasMember("ErrorMessage") && !value["ErrorMessage"].IsNull())
    {
        if (!value["ErrorMessage"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CreateTagValueResultItem.ErrorMessage` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_errorMessage = string(value["ErrorMessage"].GetString());
        m_errorMessageHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void CreateTagValueResultItem::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_tagValueHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TagValue";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_tagValue.c_str(), allocator).Move(), allocator);
    }

    if (m_tagValueIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TagValueId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_tagValueId.c_str(), allocator).Move(), allocator);
    }

    if (m_resultHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Result";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_result, allocator);
    }

    if (m_isNewAddHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "IsNewAdd";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_isNewAdd, allocator);
    }

    if (m_errorCodeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ErrorCode";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_errorCode.c_str(), allocator).Move(), allocator);
    }

    if (m_errorMessageHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ErrorMessage";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_errorMessage.c_str(), allocator).Move(), allocator);
    }

}


string CreateTagValueResultItem::GetTagValue() const
{
    return m_tagValue;
}

void CreateTagValueResultItem::SetTagValue(const string& _tagValue)
{
    m_tagValue = _tagValue;
    m_tagValueHasBeenSet = true;
}

bool CreateTagValueResultItem::TagValueHasBeenSet() const
{
    return m_tagValueHasBeenSet;
}

string CreateTagValueResultItem::GetTagValueId() const
{
    return m_tagValueId;
}

void CreateTagValueResultItem::SetTagValueId(const string& _tagValueId)
{
    m_tagValueId = _tagValueId;
    m_tagValueIdHasBeenSet = true;
}

bool CreateTagValueResultItem::TagValueIdHasBeenSet() const
{
    return m_tagValueIdHasBeenSet;
}

int64_t CreateTagValueResultItem::GetResult() const
{
    return m_result;
}

void CreateTagValueResultItem::SetResult(const int64_t& _result)
{
    m_result = _result;
    m_resultHasBeenSet = true;
}

bool CreateTagValueResultItem::ResultHasBeenSet() const
{
    return m_resultHasBeenSet;
}

bool CreateTagValueResultItem::GetIsNewAdd() const
{
    return m_isNewAdd;
}

void CreateTagValueResultItem::SetIsNewAdd(const bool& _isNewAdd)
{
    m_isNewAdd = _isNewAdd;
    m_isNewAddHasBeenSet = true;
}

bool CreateTagValueResultItem::IsNewAddHasBeenSet() const
{
    return m_isNewAddHasBeenSet;
}

string CreateTagValueResultItem::GetErrorCode() const
{
    return m_errorCode;
}

void CreateTagValueResultItem::SetErrorCode(const string& _errorCode)
{
    m_errorCode = _errorCode;
    m_errorCodeHasBeenSet = true;
}

bool CreateTagValueResultItem::ErrorCodeHasBeenSet() const
{
    return m_errorCodeHasBeenSet;
}

string CreateTagValueResultItem::GetErrorMessage() const
{
    return m_errorMessage;
}

void CreateTagValueResultItem::SetErrorMessage(const string& _errorMessage)
{
    m_errorMessage = _errorMessage;
    m_errorMessageHasBeenSet = true;
}

bool CreateTagValueResultItem::ErrorMessageHasBeenSet() const
{
    return m_errorMessageHasBeenSet;
}

